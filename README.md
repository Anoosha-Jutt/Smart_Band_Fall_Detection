# Smart Band Fall Detection (Baseline + v2 Pipeline)

SisFall-style 9-column sensor data (ADXL, Gyro, MMA) ke liye modular fall detection pipeline.

## Current Status
- Dataset: 11 files (1 real SA01_F01.txt + 10 synthetic SIM_D* / SIM_F*)
- ML v1 baseline: Logistic Regression + StandardScaler (Models/fall_logreg_bundle.pkl)
- ML v2 (6 features, 5-fold StratifiedKFold CV): mean 0.9333 (+/- 0.1333)
- Saved artifacts: Models/fall_rf_v2_bundle.pkl, Models/features_v2.csv, Models/v2_cv_metrics.json, Models/eval_report.json
- Batch outputs: Models/predictions_comparison.csv, Models/batch_predictions.csv
- Visuals: Visuals/confusion_matrix_baseline.png, Visuals/acc_mag_max_comparison.png, Visuals/rf_feature_importances_v2.png
- Note: Current metrics are on a 11-file verification baseline; full SisFall data aane par re-train aur subject-wise validation hogi.

## CLI Commands
    python src/train_model.py
    python src/predict_fall.py --input Dataset/SA01_F01.txt
    python src/batch_predict.py
    python src/evaluate.py
    python src/smoke_test.py
