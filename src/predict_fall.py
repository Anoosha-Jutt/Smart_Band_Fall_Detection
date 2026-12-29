import argparse
import json
import os
import pickle
import numpy as np
import pandas as pd

COLS = [
    "adxl_x", "adxl_y", "adxl_z",
    "gyro_x", "gyro_y", "gyro_z",
    "mma_x",  "mma_y",  "mma_z",
]

def extract_features_from_txt(fpath: str) -> dict:
    if not os.path.exists(fpath):
        raise FileNotFoundError(f"Input file not found: {fpath}")

    df_file = pd.read_csv(fpath, header=None, sep=",")
    if df_file.shape[1] < 9:
        raise ValueError(f"Expected >=9 columns in {fpath}, got {df_file.shape[1]}")

    df_file = df_file.iloc[:, :9].copy()
    last_col = df_file.columns[-1]
    if df_file[last_col].dtype == object:
        df_file[last_col] = (
            df_file[last_col].astype(str).str.replace(";", "", regex=False).str.strip()
        )
    df_file.columns = COLS
    for c in COLS:
        df_file[c] = pd.to_numeric(df_file[c], errors="coerce")
    df_file = df_file.dropna()
    if len(df_file) == 0:
        raise ValueError(f"No valid numeric rows in {fpath}")

    acc_mag = np.sqrt(df_file["adxl_x"]**2 + df_file["adxl_y"]**2 + df_file["adxl_z"]**2)
    gyro_mag = np.sqrt(df_file["gyro_x"]**2 + df_file["gyro_y"]**2 + df_file["gyro_z"]**2)
    mma_mag = np.sqrt(df_file["mma_x"]**2 + df_file["mma_y"]**2 + df_file["mma_z"]**2)

    peak_idx = int(acc_mag.idxmax())
    start = max(0, peak_idx - 40)
    end = min(len(df_file), peak_idx + 40)
    win_acc = acc_mag.iloc[start:end]
    win_gyro = gyro_mag.iloc[start:end]

    post_acc = acc_mag.iloc[peak_idx + 1 : min(len(df_file), peak_idx + 71)]
    post_std = float(post_acc.std()) if len(post_acc) > 0 else 0.0

    acc_max = float(acc_mag.max())
    gyro_max = float(win_gyro.max())
    mma_max = float(mma_mag.max())
    acc_energy = float(np.mean(win_acc**2))
    post_to_peak_ratio = float(post_std / acc_max) if acc_max > 0 else 0.0

    return {
        "acc_mag_max": acc_max,
        "gyro_mag_max": gyro_max,
        "mma_mag_max": mma_max,
        "post_acc_std": post_std,
        "acc_energy": acc_energy,
        "post_to_peak_ratio": post_to_peak_ratio,
    }

def main():
    parser = argparse.ArgumentParser(description="Smart Band Fall Detection v2 CLI")
    parser.add_argument("--input", required=True, help="Path to a SisFall-format .txt file")
    parser.add_argument(
        "--bundle",
        default=os.path.join(os.path.dirname(__file__), "..", "Models", "fall_rf_v2_bundle.pkl"),
        help="Path to fall_rf_v2_bundle.pkl",
    )
    parser.add_argument("--json-out", default="", help="Optional path to save result JSON")
    args = parser.parse_args()

    with open(args.bundle, "rb") as f:
        bundle = pickle.load(f)

    feats = extract_features_from_txt(args.input)
    row = pd.DataFrame([[feats[c] for c in bundle["features"]]], columns=bundle["features"])
    pred = int(bundle["model"].predict(row)[0])
    prob = float(bundle["model"].predict_proba(row)[0][1])

    result = {
        "file": os.path.basename(args.input),
        "prediction": pred,
        "label": "FALL" if pred == 1 else "NON_FALL",
        "fall_probability": round(prob, 4),
    }

    print(json.dumps(result, indent=2))
    if args.json_out:
        os.makedirs(os.path.dirname(os.path.abspath(args.json_out)), exist_ok=True)
        with open(args.json_out, "w", encoding="utf-8") as f:
            json.dump(result, f, indent=2)

if __name__ == "__main__":
    main()
