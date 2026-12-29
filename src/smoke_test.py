import json
import os
import subprocess
import sys

ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), ".."))
CLI = os.path.join(ROOT, "src", "predict_fall.py")
BUNDLE = os.path.join(ROOT, "Models", "fall_rf_v2_bundle.pkl")
FALL_FILE = os.path.join(ROOT, "Dataset", "SA01_F01.txt")
NON_FALL_FILE = os.path.join(ROOT, "Dataset", "SIM_D01.txt")

def run_cli(fpath: str) -> dict:
    proc = subprocess.run(
        [sys.executable, CLI, "--input", fpath, "--bundle", BUNDLE],
        capture_output=True,
        text=True,
        check=True,
    )
    return json.loads(proc.stdout)

res_fall = run_cli(FALL_FILE)
res_non_fall = run_cli(NON_FALL_FILE)

assert res_fall["prediction"] == 1, f"Expected FALL for SA01_F01.txt, got {res_fall}"
assert res_non_fall["prediction"] == 0, f"Expected NON_FALL for SIM_D01.txt, got {res_non_fall}"

print("SMOKE TEST PASSED:")
print(" ", res_fall)
print(" ", res_non_fall)
