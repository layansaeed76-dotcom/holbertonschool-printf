#include <stdarg.h>
#include "main.h"

/**
 * print_number - prints an unsigned integer in base 10
 * @n: The number to print
 *
 * Return: The number of characters printed.
 */
static int print_number(unsigned int n)
{
	int count = 0;

	if (n / 10)
		count += print_number(n / 10);
	_putchar((n % 10) + '0');
	count++;
	return (count);
}

/**
 * print_integer - prints a signed integer in base 10
 * @n: The integer to print
 *
 * Return: The number of characters printed.
 */
static int print_integer(int n)
{
	int count = 0;
	unsigned int num;

	if (n < 0)
	{
		_putchar('-');
		count++;
		num = -(unsigned int)n;
	}
	else
	{
		num = n;
	}
	count += print_number(num);
	return (count);
}

/**
 * _printf - produces output according to a format
 * @format: A character string containing the format
 *          Handles the conversion specifiers %d and %i
 *
 * Return: The number of characters printed (excluding the null byte).
 * -1 if format is NULL.
 */
int _printf(const char *format, ...)
{
	va_list args;
	int i = 0;
	int count = 0;

	if (format == NULL)
		return (-1);

	va_start(args, format);
	while (format[i])
	{
		if (format[i] == '%' && (format[i + 1] == 'd' || format[i + 1] == 'i'))
		{
			count += print_integer(va_arg(args, int));
			i += 2;
		}
		else
		{
			_putchar(format[i]);
			count++;
			i++;
		}
	}
	va_end(args);
	return (count);
}
