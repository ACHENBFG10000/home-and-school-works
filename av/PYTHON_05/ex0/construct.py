import sys
import site

if __name__ == "__main__":
    if sys.prefix == sys.base_prefix:
        print("LABORATORY STATUS: You are working in the open")
        print()
        print(f"Current python: {sys.executable}")
        print("Virtual environment: None detected")
        print()
        print("WARNING: You are in the global environment!")
        print("Every reagent you install here leaks into the whole system.")
        print()
        print("To seal the laboratory, run:")
        print("python3 -m venv lab_env")
        print("source lab_env/bin/activate # On Unix")
        print("lab_env\\Scripts\\activate # On Windows")
        print("Then run this program again")
    else:
        print("LABORATORY STATUS: The laboratory is sealed")
        print()
        print(f"Current python: {sys.executable}")
        print("Virtual environment: lab_env")
        print(f"Environment path: {sys.prefix}")
        print("SUCCESS: You are working in an isolated environment!")
        print("Safe to install reagents without affecting the global system")
        print()
        print("Reagent installation path:")
        print(site.getsitepackages()[0])
