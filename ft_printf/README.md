*This project has been created as part of the 42 curriculum by achen.*

# ft_printf

## Description
**ft_printf** is project of the 42 Common Core on the Rank 01. All ob ```-Wall -Wextra -Werror```.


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

4. To use this library, you need write header `#include "ft_printf.h"` in your C project and when compile your C project must write `libftprintf.a` back of your C programe.

Example:
```sh
cc -Wall -Wextra -Werror project.c libftprintf.a
```


## Description of the library

| Type | Description |
| :---- | :---- |
| `int ft_print(const char *format, ...);` |  |
| `%c` | Prints a single character. |
| `%s` | Prints a string (as defined by the common C convention). |
| `%p` | The void * pointer argument has to be printed in hexadecimal format. |
| `%d` | Prints a decimal (base 10) number. |
| `%i` | Prints an integer in base 10. |
| `%u` | Prints an unsigned decimal (base 10) number. |
| `%x` | Prints a number in hexadecimal (base 16) lowercase format. |
| `%X` |  Prints a number in hexadecimal (base 16) uppercase format. |
| `%%` | Prints a percent sign. |

## Resources
### Documents
- Manual of Linux.
- [runoob.com](https://www.runoob.com/)

### Test tool

- [Claudenette](https://github.com/rabeloivan/claudenette)

### AI usage
- Information research and gathering.
- Error testing and edge case validation.
- Grammar correction and proofreading.