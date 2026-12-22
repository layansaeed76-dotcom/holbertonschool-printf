#include <stdarg.h>
#include "main.h"

/**
 * is_int_spec - checks if a character is an integer conversion specifier
 * @c: The character to check
 *
 * Return: 1 if c is 'd' or 'i', otherwise 0.
 */
static int is_int_spec(char c)
{
	return (c == 'd' || c == 'i');
}

/**
 * print_number - prints an unsigned integer in base 10
 * @n: The number to print
 *
 * Return: The number of characters printed, or -1 on write error.
 */
static int print_number(unsigned int n)
{
	int count = 0;
	int ret;

	if (n / 10)
	{
		count = print_number(n / 10);
		if (count == -1)
			return (-1);
	}
	ret = _putchar((n % 10) + '0');
	if (ret == -1)
		return (-1);
	return (count + 1);
}

/**
 * print_integer - prints a signed integer in base 10
 * @n: The integer to print
 *
 * Return: The number of characters printed, or -1 on write error.
 */
static int print_integer(int n)
{
	int count = 0;
	int ret;
	unsigned int num;

	if (n < 0)
	{
		if (_putchar('-') == -1)
			return (-1);
		count++;
		/* Convert before negating so INT_MIN does not overflow */
		num = -(unsigned int)n;
	}
	else
	{
		num = n;
	}
	ret = print_number(num);
	if (ret == -1)
		return (-1);
	return (count + ret);
}

/**
 * _printf - produces output according to a format
 * @format: A character string containing the format
 *          Handles the conversion specifiers %d and %i
 *
 * Return: The number of characters printed (excluding the null byte),
 * or -1 if format is NULL or a write fails.
 */
int _printf(const char *format, ...)
{
	va_list args;
	int i = 0;
	int count = 0;
	int ret;

	if (format == NULL)
		return (-1);

	va_start(args, format);
	while (format[i])
	{
		if (format[i] == '%' && is_int_spec(format[i + 1]))
		{
			ret = print_integer(va_arg(args, int));
			i += 2;
		}
		else
		{
			ret = _putchar(format[i]);
			i++;
		}
		if (ret == -1)
		{
			va_end(args);
			return (-1);
		}
		count += ret;
	}
	va_end(args);
	return (count);
}
