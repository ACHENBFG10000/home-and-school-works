import sys


def recover_file() -> None:
    if (len(sys.argv) != 2):
        print("Usage: ft_ancient_text.py <file>")
        return
    print("=== Cyber Archives Recovery ===")
    print(f"Accessing file '{sys.argv[1]}'")
    try:
        file = open(sys.argv[1], "r")
        print("---")
        print("")
        content = file.read()
        print(content)
        print("")
        print("---")
        file.close()
        print(f"File '{sys.argv[1]}' closed.")
    except (OSError) as error:
        print(f"Error opening file '{sys.argv[1]}', {error}")


if __name__ == "__main__":
    recover_file()
