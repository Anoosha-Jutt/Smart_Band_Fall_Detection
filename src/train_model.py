import argparse
import json
import os
import pickle
import numpy as np
import pandas as pd
from sklearn.ensemble import RandomForestClassifier
from sklearn.model_selection import StratifiedKFold, cross_val_score

DEFAULT_FEATURES = [
    "acc_mag_max",
    "gyro_mag_max",
    "mma_mag_max",
    "post_acc_std",
    "acc_energy",
    "post_to_peak_ratio",
]

def main():
    parser = argparse.ArgumentParser(description="Train Random Forest fall detection bundle")
    parser.add_argument(
        "--features-csv",
        default=os.path.join(os.path.dirname(__file__), "..", "Models", "features_v2.csv"),
        help="Path to features_v2.csv",
    )
    parser.add_argument(
        "--out-bundle",
        default=os.path.join(os.path.dirname(__file__), "..", "Models", "fall_rf_v2_bundle.pkl"),
        help="Output .pkl bundle path",
    )
    parser.add_argument(
        "--out-metrics",
        default=os.path.join(os.path.dirname(__file__), "..", "Models", "v2_cv_metrics.json"),
        help="Output CV metrics JSON path",
    )
    parser.add_argument("--n-estimators", type=int, default=100)
    parser.add_argument("--splits", type=int, default=5)
    args = parser.parse_args()

    df = pd.read_csv(args.features_csv)
    X = df[DEFAULT_FEATURES]
    y = df["label"].astype(int)

    min_class_count = int(y.value_counts().min())
    n_splits = max(2, min(args.splits, min_class_count))
    cv = StratifiedKFold(n_splits=n_splits, shuffle=True, random_state=42)

    clf = RandomForestClassifier(n_estimators=args.n_estimators, random_state=42)
    scores = cross_val_score(clf, X, y, cv=cv, scoring="accuracy")

    clf.fit(X, y)
    bundle = {
        "model": clf,
        "features": DEFAULT_FEATURES,
        "cv_mean_acc": round(float(np.mean(scores)), 4),
        "cv_std_acc": round(float(np.std(scores)), 4),
        "rows": int(len(df)),
    }

    os.makedirs(os.path.dirname(os.path.abspath(args.out_bundle)), exist_ok=True)
    with open(args.out_bundle, "wb") as f:
        pickle.dump(bundle, f)

    metrics = {
        "rows": int(len(df)),
        "cv_splits": n_splits,
        "cv_mean_acc": bundle["cv_mean_acc"],
        "cv_std_acc": bundle["cv_std_acc"],
        "features": DEFAULT_FEATURES,
    }
    with open(args.out_metrics, "w", encoding="utf-8") as f:
        json.dump(metrics, f, indent=2)

    print(json.dumps(metrics, indent=2))

if __name__ == "__main__":
    main()
