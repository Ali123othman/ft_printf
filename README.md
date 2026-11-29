*This project has been created as part of the 42 curriculum by aliothma.*

# ft_printf

## Description

`ft_printf` is a partial reimplementation of the C library function `printf()`. The goal is to learn how variadic functions work in C and to write well-structured, extensible code. The result is a static library, `libftprintf.a`.

```c
int ft_printf(const char *format, ...);
```

Like `printf()`, it writes formatted output to standard output and returns the number of characters printed. The buffer management of the original function is not implemented.

### Supported conversions

| Conversion | Output |
|------------|--------|
| `%c` | A single character |
| `%s` | A string |
| `%p` | A `void *` address in hexadecimal |
| `%d`, `%i` | A signed decimal integer |
| `%u` | An unsigned decimal integer |
| `%x` | A hexadecimal number, lowercase |
| `%X` | A hexadecimal number, uppercase |
| `%%` | A percent sign |

### Bonus features

| Feature | Effect in `printf()` |
|---------|----------------------|
| Minimum field width | Pads the output to at least the given width |
| `-` | Left-aligns the output within the field |
| `0` | Pads numbers with zeros instead of spaces |
| `.` | Sets the precision (minimum digits, or maximum string length) |
| `#` | Adds the `0x` / `0X` prefix to non-zero hexadecimal numbers |
| `+` | Always prints the sign of a signed number |
| space | Prints a space before a non-negative signed number |

## Instructions

### Compilation

The library is compiled with `cc` using `-Wall -Wextra -Werror` and archived with `ar`.

| Command | Action |
|---------|--------|
| `make` | Builds `libftprintf.a` with the mandatory part |
| `make bonus` | Builds the library with the bonus part only |
| `make clean` | Removes the object files |
| `make fclean` | Removes the object files and the library |
| `make re` | Rebuilds the mandatory part from scratch |

Both versions use the same library name. Run `make re` to switch from the bonus library back to the mandatory one.

### Usage

Include the header in your program:

```c
#include "ft_printf.h"

int	main(void)
{
	int	len;

	len = ft_printf("Hello %s, %d in hex is %x\n", "42", 255, 255);
	ft_printf("Printed %d characters\n", len);
	return (0);
}
```

Then compile it with the library:

```bash
make
cc -Wall -Wextra -Werror main.c libftprintf.a -o demo
./demo
```

Expected output:

```
Hello 42, 255 in hex is ff
Printed 27 characters
```

## Algorithm and data structure

### Algorithm

1. `ft_printf` initializes a `va_list` with `va_start` and reads the format string from left to right.
2. An ordinary character is written directly to standard output.
3. On a `%`, the following character is passed to the conversion handler, which selects the matching print function.
4. That function retrieves the next argument with `va_arg`, prints it and returns the number of characters written.
5. These counts are added to a running total, which is returned after `va_end`.

Numbers are converted to the target base (10 or 16) by repeated division, each remainder giving one digit.

**Justification:** the format string is processed in a single pass. Giving each type of conversion its own function keeps the functions short and makes a new conversion easy to add: write its print function and add one branch to the handler.

### Data structure

The mandatory part relies on `va_list`, which gives sequential access to arguments whose number and types are only known from the format string. Since each argument is printed as soon as it is read, there is no need to store the arguments or build the whole output in memory.

### Bonus design

The bonus version adds a parsing step between the `%` and the conversion: the flags, width and precision are read first, then applied by the handler when it formats the value. Separating parsing from printing avoids repeating the parsing logic in every handler.

## Project structure

| Mandatory file | Role |
|----------------|------|
| `ft_printf.c` | Entry point and format string traversal |
| `ft_handle_conversion.c` | Conversion dispatch |
| `ft_print_char.c` | Characters |
| `ft_print_str.c` | Strings |
| `ft_print_ptr.c` | Pointers |
| `ft_print_nbr.c` | Signed integers |
| `ft_print_unsigned.c` | Unsigned integers |
| `ft_print_hex.c` | Hexadecimal numbers |

Bonus sources use the `_bonus.c` suffix and cover parsing, formatting, the conversion handlers and utility functions.

## Resources

- `man 3 printf`: conversions, flags, width and precision
- `man 3 stdarg`: `va_start`, `va_arg`, `va_copy` and `va_end`
- `man 2 write`: the output system call
- `man 1 ar`: creating static libraries
- [GNU Make manual](https://www.gnu.org/software/make/manual/make.html)
- [cppreference: variadic functions](https://en.cppreference.com/w/c/variadic)

### AI usage

An AI assistant (Claude) was used to draft this README from the project subject and the Makefile, and to fix the Makefile's `bonus` rule and dependencies.