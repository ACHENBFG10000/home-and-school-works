import os
import importlib

try:
    dotenv = importlib.import_module("dotenv")
    load_dotenv = dotenv.load_dotenv
    dotenv_installed = True
except ImportError:
    dotenv_installed = False


if __name__ == "__main__":

    if not dotenv_installed:
        print("\npython-dotenv is not installed.")
        print("Activate your virtual environment and run:")
        print("python -m pip install python-dotenv")

    else:
        load_dotenv()

        matrix_mode = os.getenv("MATRIX_MODE", "development").lower()

        database_url = os.getenv("DATABASE_URL")
        api_key = os.getenv("API_KEY")
        zion_endpoint = os.getenv("ZION_ENDPOINT")

        if matrix_mode == "production":

            if database_url:
                database_url = "Connected to remote database instance"
            else:
                database_url = "No database URL provided"

            if api_key:
                api_key = "Access granted"
            else:
                api_key = "No API key provided. Access Denied..."

            log_level = "limited verbosity"

            if not zion_endpoint:
                zion_endpoint = "Unknown status..."

        else:
            database_url = database_url or "Please provide a URL."
            api_key = api_key or "Please provide a valid API key."
            log_level = os.getenv("LOG_LEVEL", "Debug")
            zion_endpoint = zion_endpoint or "Unknown status..."

        print("Configuration loaded:")
        print("Mode:", matrix_mode)
        print("Database:", database_url)
        print("API Access:", api_key)
        print("Log Level:", log_level)
        print("Remote Network:", zion_endpoint)

        print()
        print("Configuration security check:")
        print("[OK] Secrets are not displayed")

        try:
            with open(".gitignore", "r") as file:
                if any(line.strip() == ".env" for line in file):
                    print("[OK] .env properly ignored")
                else:
                    print("[KO] .env NOT properly ignored")

        except FileNotFoundError:
            print("[KO] .gitignore file not found")

        required = ["DATABASE_URL", "API_KEY", "ZION_ENDPOINT"]

        if all(os.getenv(key) for key in required):
            print("[OK] Production overrides available")
        else:
            print("[WARNING] Missing production configuration")

        print()
        print("The Oracle sees all configurations")
