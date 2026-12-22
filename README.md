# holbertonschool-printf

A simplified implementation of the C `printf` function.

## Scope

`_printf` supports only the conversion specifiers `%d` and `%i`, which
print a signed `int` in base 10. Flags, field width, precision, and length
modifiers are not handled. Any other character in the format string is
printed as-is.

It returns the number of characters printed, or `-1` if `format` is `NULL`
or a write fails.

## Files

| File | Description |
|------|-------------|
| `main.h` | Function prototypes for `_putchar` and `_printf` |
| `_putchar.c` | Writes a single character to standard output |
| `_printf.c` | Implementation of `_printf` |
| `README.md` | This file |

## Compilation

Build the deliverable (object files only, no `main` in this repository):

```
gcc -Wall -Wextra -Werror -pedantic -std=gnu89 -c _printf.c _putchar.c
```

Build a test program (the `main.c` is not part of this repository, so
provide your own test file):

```
gcc -Wall -Wextra -Werror -pedantic -std=gnu89 -I. _printf.c _putchar.c main.c -o _printf
./_printf
```

## Example

```c
_printf("Hello %d world %i!\n", 42, -7);   /* prints: Hello 42 world -7! */
_printf("%d\n", INT_MIN);                    /* prints: -2147483648 */
```
