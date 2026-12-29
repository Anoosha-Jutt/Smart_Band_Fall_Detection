import argparse
import os
import pickle
import pandas as pd

from predict_fall import extract_features_from_txt

def main():
    parser = argparse.ArgumentParser(description="Batch fall detection runner")
    parser.add_argument(
        "--input-dir",
        default=os.path.join(os.path.dirname(__file__), "..", "Dataset"),
        help="Folder containing SisFall-format .txt files",
    )
    parser.add_argument(
        "--bundle",
        default=os.path.join(os.path.dirname(__file__), "..", "Models", "fall_rf_v2_bundle.pkl"),
        help="Path to fall_rf_v2_bundle.pkl",
    )
    parser.add_argument(
        "--out-csv",
        default=os.path.join(os.path.dirname(__file__), "..", "Models", "batch_predictions.csv"),
        help="Output CSV path",
    )
    args = parser.parse_args()

    with open(args.bundle, "rb") as f:
        bundle = pickle.load(f)

    rows = []
    for fname in sorted(os.listdir(args.input_dir)):
        if not fname.endswith(".txt"):
            continue
        fpath = os.path.join(args.input_dir, fname)
        feats = extract_features_from_txt(fpath)
        row = pd.DataFrame([[feats[c] for c in bundle["features"]]], columns=bundle["features"])
        pred = int(bundle["model"].predict(row)[0])
        prob = float(bundle["model"].predict_proba(row)[0][1])

        rows.append({
            "file": fname,
            "prediction": pred,
            "label": "FALL" if pred == 1 else "NON_FALL",
            "fall_probability": round(prob, 4),
        })

    out_df = pd.DataFrame(rows)
    os.makedirs(os.path.dirname(os.path.abspath(args.out_csv)), exist_ok=True)
    out_df.to_csv(args.out_csv, index=False)
    print(f"Saved {len(out_df)} predictions to {args.out_csv}")

if __name__ == "__main__":
    main()
