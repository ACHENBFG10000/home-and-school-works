def secure_archive(file_name: str, action: str = "r",
                   contents: str = "") -> tuple[bool, str]:
    try:
        with open(file_name, action) as file:
            if action == "r":
                to_do = file.read()
                return True, to_do
            elif action == "w":
                file.write(contents)
                return True, 'Content successfully written to file'
            else:
                return False, 'Introduce correct action to perform'
    except OSError as error:
        return False, str(error)


if __name__ == "__main__":
    print("=== Cyber Archives Recovery & Preservation ===")

    print()
    print("Using 'secure_archive' to read from a nonexistent file:")
    print(secure_archive("/not/existing/file", "r", "teste"))
    print()
    print("Using 'secure_archive' to read from an inaccessible file:")
    print(secure_archive("secure_archive", "r", "teste"))
    print()
    print("Using 'secure_archive' to read from an regular file:")
    success, content = secure_archive("text.txt", "r", "teste")
    print(secure_archive("text.txt", "r", "teste"))
    print()
    if success:
        print("Using 'secure_archive' to write previous content to a "
              " new file:")
        print(secure_archive("test.txt", "w", content))
    else:
        print(False, "Nothing to write")
