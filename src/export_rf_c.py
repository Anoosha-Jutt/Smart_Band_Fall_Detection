import joblib
import numpy as np
import pathlib

bundle = joblib.load("Models/fall_rf_v2_bundle.pkl")
model = bundle["model"]
features = list(bundle["features"])

lines = [
    "#ifndef FALL_MODEL_H",
    "#define FALL_MODEL_H",
    "",
    f"#define FALL_MODEL_NUM_FEATURES {len(features)}",
    f"#define FALL_MODEL_NUM_TREES {len(model.estimators_)}",
    "// Features: " + ", ".join(features),
    "",
]

def emit_tree(tree, node=0, indent="    "):
    t = tree.tree_
    if t.feature[node] != -2:
        f = int(t.feature[node])
        th = float(t.threshold[node])
        lines.append(f"{indent}if (x[{f}] <= {th:.6f}f) {{")
        emit_tree(tree, int(t.children_left[node]), indent + "    ")
        lines.append(f"{indent}}} else {{")
        emit_tree(tree, int(t.children_right[node]), indent + "    ")
        lines.append(f"{indent}}}")
    else:
        val = t.value[node][0]
        best = int(np.argmax(val))
        lines.append(f"{indent}return {best};")

for i, est in enumerate(model.estimators_):
    lines.append(f"static inline int tree_{i}_predict(const float* x) {{")
    emit_tree(est, 0, "    ")
    lines.append("}")
    lines.append("")

lines.append("static inline int fall_model_predict(const float* x) {")
lines.append("    int votes = 0;")
for i in range(len(model.estimators_)):
    lines.append(f"    votes += tree_{i}_predict(x);")
lines.append(f"    return (votes * 2 >= {len(model.estimators_)}) ? 1 : 0;")
lines.append("}")
lines.append("")
lines.append("#endif")

out = pathlib.Path("firmware/fall_model.h")
out.parent.mkdir(parents=True, exist_ok=True)
out.write_text("\n".join(lines), encoding="utf-8")
print("Exported:", out, "size:", out.stat().st_size, "bytes")
