*This project has been created as part of the 42 curriculum by aliothma.*

# ft_printf

## Description

`ft_printf` is a partial reimplementation of the standard C library function `printf()`. The objective of this project is to understand variadic functions in C, handle formatted output, and develop modular and extensible code.

The project produces a static library named `libftprintf.a`, containing the following function:

```c
int ft_printf(const char *format, ...);
```

Like the original `printf()`, `ft_printf()` writes formatted output to standard output and returns the total number of characters printed. However, the original `printf()` buffer management is not implemented.

### Supported conversions

| Conversion | Description |
|------------|-------------|
| `%c` | Prints a single character |
| `%s` | Prints a string |
| `%p` | Prints a pointer address in hexadecimal |
| `%d` | Prints a signed decimal integer |
| `%i` | Prints an integer in base 10 |
| `%u` | Prints an unsigned decimal integer |
| `%x` | Prints a hexadecimal number in lowercase |
| `%X` | Prints a hexadecimal number in uppercase |
| `%%` | Prints a percent sign |

### Bonus features

The bonus implementation extends the mandatory functionality by supporting formatting flags, field width, and precision.

| Feature | Description |
|---------|-------------|
| Field width | Specifies the minimum number of characters reserved for the output |
| `-` | Left-aligns the output within the field |
| `0` | Pads numeric output with leading zeros instead of spaces |
| `.` | Specifies precision: minimum digits for numbers or maximum characters for strings |
| `#` | Adds the `0x` or `0X` prefix to non-zero hexadecimal values |
| `+` | Always displays the sign of signed numbers |
| Space | Inserts a leading space for non-negative signed numbers |

The bonus implementation handles combinations of the supported flags, width, and precision according to the formatting rules of `printf()`.

## Instructions

### Compilation

The project uses `cc` with `-Wall -Wextra -Werror` and `ar` to compile the source files and create the static library.

| Command | Description |
|---------|-------------|
| `make` | Compiles and builds the mandatory version |
| `make bonus` | Compiles and builds the bonus version |
| `make clean` | Removes all object files |
| `make fclean` | Removes object files, the library, and the bonus build marker |
| `make re` | Cleans everything and rebuilds the mandatory version |

**Important:** Both implementations generate a library with the same name: `libftprintf.a`. To switch from the bonus version back to the mandatory version, run `make re`.

### Usage

Include the appropriate header in your C program:

```c
#include "ft_printf.h"
```

For the bonus implementation, use:

```c
#include "ft_printf_bonus.h"
```

Example:

```c
#include "ft_printf.h"

int main(void)
{
    int len;

    len = ft_printf("Hello %s, %d in hex is %x\n", "42", 255, 255);
    ft_printf("Printed %d characters\n", len);
    return (0);
}
```

Compile and execute your program:

```bash
make
cc -Wall -Wextra -Werror main.c libftprintf.a -o demo
./demo
```

Expected output:

```text
Hello 42, 255 in hex is ff
Printed 27 characters
```

To compile your program with the bonus implementation, first build the bonus library:

```bash
make bonus
cc -Wall -Wextra -Werror main.c libftprintf.a -o demo
./demo
```

## Algorithm and Data Structures

### Mandatory implementation

The mandatory implementation processes the format string from left to right in a single pass.

1. `ft_printf()` initializes a `va_list` using `va_start()`.
2. It iterates through the format string character by character.
3. Ordinary characters are written directly to standard output.
4. When a `%` is encountered, the conversion handler identifies the corresponding conversion specifier.
5. The appropriate printing function retrieves the next argument using `va_arg()`, formats it, and writes it to standard output.
6. Each printing function returns the number of characters written. These values are accumulated to calculate the total output length.
7. Finally, `va_end()` is called, and the total character count is returned.

For integer conversions, numbers are converted into their corresponding bases using division and modulo operations. Each remainder represents a digit in the resulting representation.

**Design justification:**

Processing the format string in a single pass avoids unnecessary iterations and memory allocations. Separating each conversion into its own function improves modularity, readability, and maintainability. It also makes extending the implementation with additional formatting features easier.

### Data structures

The mandatory implementation primarily relies on `va_list`, which provides sequential access to the variadic arguments passed to `ft_printf()`.

Since the arguments are processed and printed immediately, there is no need to store them in an additional data structure or construct the entire output in memory.

### Bonus implementation

The bonus implementation introduces a parsing stage to handle formatting specifications.

When a `%` is encountered, the parser extracts the formatting information, including:

- Flags (`-`, `0`, `#`, `+`, and space).
- Field width.
- Precision.
- Conversion specifier.

The extracted information is stored in a formatting structure and passed to the appropriate handler.

The formatting logic then applies the requested specifications before printing the value.

**Design justification:**

Separating parsing from formatting and printing avoids duplicating parsing logic across conversion handlers. Using a dedicated structure to represent formatting specifications keeps related information together and makes the implementation easier to extend and maintain.

## Project Structure

### Mandatory files

| File | Responsibility |
|------|----------------|
| `ft_printf.c` | Main entry point and format string traversal |
| `ft_handle_conversion.c` | Dispatches conversion specifiers |
| `ft_print_char.c` | Handles character output |
| `ft_print_str.c` | Handles string output |
| `ft_print_ptr.c` | Handles pointer output |
| `ft_print_nbr.c` | Handles signed integer output |
| `ft_print_unsigned.c` | Handles unsigned integer output |
| `ft_print_hex.c` | Handles hexadecimal output |

### Bonus files

| File | Responsibility |
|------|----------------|
| `ft_printf_bonus.c` | Bonus entry point |
| `ft_formatter_bonus.c` | Formatting logic |
| `ft_handle_conversion_bonus.c` | Conversion dispatch |
| `ft_handle_int_bonus.c` | Signed integer handling |
| `ft_handle_str_bonus.c` | String handling |
| `ft_parse_bonus.c` | Parses formatting specifications |
| `ft_handle_char_bonus.c` | Character handling |
| `ft_handle_hex_bonus.c` | Hexadecimal handling |
| `ft_handle_p_bonus.c` | Pointer handling |
| `ft_handle_unit_bonus.c` | Unsigned integer handling |
| `ft_utils_bonus.c` | Utility functions |
| `ft_utils2_bonus.c` | Additional utility functions |

## Resources

The following resources were used during development:

- `man 3 printf` — Standard printf behavior, conversions, flags, width, and precision.
- `man 3 stdarg` — Variadic argument handling (`va_start`, `va_arg`, `va_copy`, `va_end`).
- `man 2 write` — Writing output to standard output.
- `man 1 ar` — Creating static libraries.
- [GNU Make Manual](https://www.gnu.org/software/make/manual/make.html)
- [cppreference: Variadic functions](https://en.cppreference.com/w/c/variadic)

### AI Usage

An AI assistant (Claude) was used during development for the following tasks:

- Drafting and reviewing the README documentation based on the project subject and Makefile.
- Reviewing the Makefile, particularly the bonus rule and its dependencies.

All implementation decisions and code were studied and tested as part of the project development process.