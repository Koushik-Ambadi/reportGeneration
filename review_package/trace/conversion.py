import scipy.io
import numpy as np
import os

def mat_to_text(matfile, outfile="mat_contents.txt", max_items=200):
    """Convert a MATLAB .mat (v5) file into a readable text file."""
    if not os.path.exists(matfile):
        raise FileNotFoundError(f"File not found: {matfile}")

    print(f"Loading {matfile} ...")
    data = scipy.io.loadmat(matfile, squeeze_me=True, struct_as_record=False)

    def to_str(v):
        if isinstance(v, bytes):
            return v.decode(errors="ignore")
        if isinstance(v, np.generic):
            return str(v.item())
        return str(v)

    def is_mat_struct(obj):
        return isinstance(obj, scipy.io.matlab._mio5_params.mat_struct)

    def print_struct(obj, f, indent="  "):
        """Recursively print MATLAB structs."""
        if not is_mat_struct(obj):
            f.write(f"{indent}{to_str(obj)}\n")
            return
        for field in obj._fieldnames:
            val = getattr(obj, field)
            if isinstance(val, np.ndarray) and val.size > 1:
                f.write(f"{indent}{field} (array {val.shape}):\n")
                for i, v in enumerate(val.flatten()[:max_items]):
                    f.write(f"{indent}  [{i}] ")
                    print_struct(v, f, indent + "    ")
            else:
                f.write(f"{indent}{field}: ")
                print_struct(val, f, indent + "  ")

    with open(outfile, "w", encoding="utf-8") as f:
        f.write(f"Contents of {matfile}\n")
        f.write("=" * 80 + "\n\n")

        for key, value in data.items():
            if key.startswith("__"):
                continue
            f.write(f"\nVariable: {key}\n{'-' * 60}\n")
            if isinstance(value, np.ndarray):
                for i, elem in enumerate(value.flatten()):
                    f.write(f"[{i}] ")
                    print_struct(elem, f, indent="  ")
            elif is_mat_struct(value):
                print_struct(value, f)
            else:
                f.write(f"{to_str(value)}\n")

    print(f"✅ Done! Contents written to {outfile}")


# Example usage
if __name__ == "__main__":
    mat_to_text(
        r"C:\Users\koushik\Desktop\newProj\review_package\trace\BlockTraceInfo.mat",
        r"C:\Users\koushik\Desktop\newProj\review_package\trace\BlockTraceInfo_readable.txt"
    )
