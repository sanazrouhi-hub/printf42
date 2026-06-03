*This project has been created as part of the 42 curriculum by srouhi.*

## Description
ft_printf is a custom implementation of the standard C printf function. The primary goal of this project is to gain a deep understanding of variadic functions, format specifier parsing, and low level output management. This implementation supports a core set of conversions, ensuring robust handling of data types and consistent return values compared to the standard library.

## Supported Conversions
- %c: Prints a single character.
- %s: Prints a string.
- %p: Prints a pointer address in hexadecimal format.
- %d / %i: Prints a signed decimal integer.
- %u: Prints an unsigned decimal integer.
- %x / %X: Prints a hexadecimal number (lowercase/uppercase).
- %%: Prints a percent sign.

## Instructions
### Compilation
To compile the library, navigate to the project root and run:
    make
This will generate the static library file libftprintf.a.


## Resources
- GNU C Library Variadic Functions Documentation [https://www.gnu.org/software/c-intro-and-ref/manual/html_node/Variable-Number-of-Arguments.html]
- Man page for printf(3)
