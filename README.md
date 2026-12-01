*This project has been created as part of the 42 curriculum by baantoin.*

# ft_printf

## Description

ft_printf is a project from the 42 curriculum where the goal is to recreate the standard C `printf()` function from libc.

The main objective is to understand and implement variadic functions in C, allowing a function to handle a variable number of arguments. The library provides a custom `ft_printf()` function that formats and prints different types of data to the standard output.

The project focuses on parsing format strings, retrieving arguments using `va_list`, and handling different conversion specifiers.

### Supported conversions

| Conversion | Description |
| --- | --- |
| `%c` | Prints a single character. |
| `%s` | Prints a string. |
| `%p` | Prints a pointer address in hexadecimal format. |
| `%d` | Prints a signed decimal integer. |
| `%i` | Prints an integer in base 10. |
| `%u` | Prints an unsigned decimal integer. |
| `%x` | Prints an unsigned integer in lowercase hexadecimal format. |
| `%X` | Prints an unsigned integer in uppercase hexadecimal format. |
| `%%` | Prints a percent sign. |

### How it works

The `ft_printf()` function reads the format string character by character.

When a normal character is encountered, it is printed directly. When a `%` character is found, the function checks the following character to identify the conversion specifier.

Depending on the conversion, the corresponding argument is retrieved from the variadic argument list using `va_arg()` and printed in the appropriate format.

The function also keeps track of the total number of characters printed and returns this value, just like the original `printf()`.

## Instructions

From the root of the repository:

```bash
make        # builds libftprintf.a
make clean  # removes object files
make fclean # removes object files and libftprintf.a
make re     # rebuilds everything
```

All files are compiled with `-Wall -Wextra -Werror` flags.

### Usage

To create the library (`libftprintf.a`):

```bash
make
```

Include the header in your C project:

```c
#include "ft_printf.h"
```

Example:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s! Number: %d\n", "42", 42);
    ft_printf("Hexadecimal: %x\n", 255);
    ft_printf("Pointer: %p\n", (void *));
    return (0);
}
```

## Resources

- `man 3 printf` for understanding the original printf behavior.
- `man 3 stdarg` for variadic functions (`va_start`, `va_arg`, `va_end`).
- `man 3 write` for writing output to a file descriptor.
- C documentation and online resources for understanding format specifiers and variadic arguments.
- Internet research and testing against the original `printf()` implementation.

### Use of AI

AI was mainly used to understand some concepts related to variadic functions and the behavior of the original `printf()`. It also helped clarify certain edge cases and explain how format specifiers should be handled.

During testing, AI was used to think of different test cases that could potentially break the function, especially when comparing `ft_printf()` with the original `printf()` in a test `main()`. This helped identify and fix some edge cases.