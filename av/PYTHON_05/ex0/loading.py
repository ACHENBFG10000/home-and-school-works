import importlib

try:
    pandas = importlib.import_module("pandas")
except ImportError:
    pandas = None   # type: ignore[assignment]


try:
    numpy = importlib.import_module("numpy")
except ImportError:
    numpy = None   # type: ignore[assignment]


if pandas is None:
    print("\nPandas is not installed,"
          " Activate your virtual environment and run:")
    print("'python -m pip install pandas'")
else:
    print(f"[OK] pandas ({pandas.__version__}) - Data manipulation ready")

if numpy is None:
    print("\nNumPy is not installed,"
          " Activate your virtual environment and run:")
    print("'python -m pip install numpy'")
else:
    print(f"\n[OK] numpy ({numpy.__version__}) - Numerical computation ready")
