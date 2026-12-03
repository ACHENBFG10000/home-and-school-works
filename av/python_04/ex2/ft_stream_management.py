import sys


def recover_and_transform_file() -> None:
    if (len(sys.argv) == 1):
        print("Usage: ft_ancient_text.py <file>")
        return
    print("=== Cyber Archives Recovery & Preservation ===")
    print(f"Accessing file '{sys.argv[1]}'")
    try:
        file = open(sys.argv[1], "r")
        print("---\n")
        file_content = file.read()
        print(file_content)
        print("---")
        file.close()
        print(f"File '{sys.argv[1]}' closed.\n")
        print("Transform data :")
        print("---\n")
        file_content = "\n".join(
                    line + "#" for line in file_content.splitlines()
        )
        print(f"{file_content}\n")
        print("---")
        sys.stdout.write("Enter new file name (or empty):")
        sys.stdout.flush()
        new_name = sys.stdin.readline().strip()
        if (new_name):
            print(f"Saving data to '{new_name}'")
            try:
                file1 = open(new_name, "w")
                file1.write(file_content)
                file1.close()
                print(f"Data saved in file '{file1.name}'")
            except OSError as error:
                print(f"[STDERR] Error opening file: {error}", file=sys.stderr)
                print("Data not saved")
            else:
                print("Not saving data.")
    except (OSError) as error:
        print(f"[STDERR] Error opening file {sys.argv[1]},"
              f" {error}", file=sys.stderr)
    except (EOFError, KeyboardInterrupt):
        print("\n[STDERR] Operation interrupted.", file=sys.stderr)


if __name__ == "__main__":
    recover_and_transform_file()
