*This project has been created as part of the 42 curriculum by achen.*

# ft_printf

## Description
`ft_printf` is a project from Rank 01 of the 42 Common Core. The goal of this exercise is to recode the `printf()` function, with the option to use functions from libft. All source files must compile with the flags `-Wall -Wextra -Werror` using `cc`.


## Instructions

### Features
| Command       | Description |
| :---- | :---- |
| `make`        | Compiles the source files into .o object files and creates `libftprintf.a` |
| `make clean`  | Removes all `.o` object files.|
| `make fclean` | Removes all `.o` object files and the `libftprintf.a` library. |
| `make re`     | Runs `fclean` followed by `all` (`make`) |

### Steps to Use

1. Open your terminal and navigate to this directory.

2. Run the make command and press ENTER to create the `libftprintf.a` library along with the `.o` object files.

3. You can run make clean to remove the `.o` files, as they are no longer needed once the library is built.

4. To use this library, you need to include the header #include "ft_printf.h" in your C project. If the compiler can't find this header, you must specify the path (or file path) to it.

Example:
```cc
#include "../ft_printf/ft_printf.h"
```

5. When compiling your C project, place `libftprintf.a` after your C source files.

Example:
```sh
cc -Wall -Wextra -Werror project.c libftprintf.a
```


## Description of the library

| Type | Description | Return |
| :---- | :---- | :---- |
| `int ft_printf(const char *format, ...);` | ft_printf accepts a formatted string and writes it to standard output. It takes a format string containing plain text and % placeholders (format specifiers) along with matching values to insert into those spots. | Returns the total number of characters printed (excluding the null byte used to end output to strings). If an output error is encountered, a negative value (usually - 1) is returned.|

| FORMAT SPECIFIERS | Description |
| :---- | :---- |
| `%c` | Prints a single character. |
| `%s` | Prints a string (as defined by the common C convention). |
| `%p` | The void * pointer argument has to be printed in hexadecimal format. |
| `%d` | Prints a decimal (base 10) number. |
| `%i` | Prints an integer in base 10. |
| `%u` | Prints an unsigned decimal (base 10) number. |
| `%x` | Prints a number in hexadecimal (base 16) lowercase format. |
| `%X` |  Prints a number in hexadecimal (base 16) uppercase format. |
| `%%` | Prints a percent sign. |

Example:
```cc
ft_printf("%s is %d years old.", name, age);
```
`Antonio is 25 years old.`
## Resources
### Documents
- Manual of Linux.

### Test tool

- [Claudenette](https://github.com/rabeloivan/claudenette)

### AI usage
- Information research and gathering.
- Error testing and edge case validation.
- Grammar correction and proofreading.