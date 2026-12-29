import argparse
import json
import os
import pandas as pd
from sklearn.metrics import accuracy_score, classification_report, confusion_matrix

def main():
    parser = argparse.ArgumentParser(description="Evaluate batch fall predictions")
    parser.add_argument(
        "--pred-csv",
        default=os.path.join(os.path.dirname(__file__), "..", "Models", "predictions_comparison.csv"),
        help="CSV containing true_label and pred_v2 (or prediction)",
    )
    parser.add_argument(
        "--out-json",
        default=os.path.join(os.path.dirname(__file__), "..", "Models", "eval_report.json"),
        help="Where to write evaluation summary JSON",
    )
    args = parser.parse_args()

    df = pd.read_csv(args.pred_csv)
    pred_col = "pred_v2" if "pred_v2" in df.columns else "prediction"
    if "true_label" not in df.columns:
        raise ValueError("true_label column missing; cannot compute metrics.")

    y_true = df["true_label"].astype(int)
    y_pred = df[pred_col].astype(int)
    cm = confusion_matrix(y_true, y_pred).tolist()
    acc = round(float(accuracy_score(y_true, y_pred)), 4)

    report = {
        "samples": int(len(df)),
        "pred_column": pred_col,
        "accuracy": acc,
        "confusion_matrix": cm,
        "classification_report": classification_report(y_true, y_pred, output_dict=True, zero_division=0),
    }

    with open(args.out_json, "w", encoding="utf-8") as f:
        json.dump(report, f, indent=2)

    print(f"Samples: {len(df)} | Accuracy: {acc}")
    print("Confusion Matrix:", cm)
    print("Saved:", args.out_json)

if __name__ == "__main__":
    main()
