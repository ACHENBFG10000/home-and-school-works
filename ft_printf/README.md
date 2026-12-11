*This project has been created as part of the 42 curriculum by achen.*

# ft_printf

## Description
**ft_printf** is project of the 42 Common Core on the Rank 01. This exercise have to recode the printf() and can use function from libft. All of object can compiles with flag `-Wall -Wextra -Werror`, using `cc`.


## Instructions

### Features
| Command       | Description |
| :---- | :---- |
| `make`        | Compiles the functions for to `.o` and creates `libftprintf.a` |
| `make clean`  | Removes all `.o` object files.|
| `make fclean` | Removes all `.o` object files and `libftprintf.a` library. |
| `make re`     | Runs `fclean` followed by `all` (`make`) |

### Steps to Use

1. Open your terminal and navigate to this directory.

2. Write command `make` press ENTER key, for creates `libftprintf.a` file and the same function file but end with `.o`.

3. You can use `make clean` command to clean that files end with `.o`, because after we don't need.

4. To use this library, you need to include the header #include "ft_printf.h" in your C project. If the compiler can't find this header, you must specify the path (or file path) to it.

Example:
```cc
#include "../ft_printf/ft_printf.h"
```

5. When compile your C project must write `libftprintf.a` back of your C programe.

Example:
```sh
cc -Wall -Wextra -Werror project.c libftprintf.a
```


## Description of the library

| Type | Description | Return |
| :---- | :---- | :---- |
| `int ft_print(const char *format, ...);` | ft_printf accept the formats text and writes it to standard output. It takes a format string containing plain text and % placeholders (format specifiers) along with matching values to insert into those spots. | If  the given argument doesn't work for the given format (like when you try to convert a number like 3.141592 to an integer), printf prints  an error, to stderr. printf will then also return non-zero, but will still try to print as much as it can.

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
ft_printf("The %s have %d years old.", name, age);
```
`The Antonio have 25 years old.`
## Resources
### Documents
- Manual of Linux.

### Test tool

- [Claudenette](https://github.com/rabeloivan/claudenette)

### AI usage
- Information research and gathering.
- Error testing and edge case validation.
- Grammar correction and proofreading.