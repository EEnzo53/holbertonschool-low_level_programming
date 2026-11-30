#include <stdarg.h>
#include <stdio.h>
#include "variadic_functions.h"
/**
 * print_numbers - prints numbers followed by a new line
 * @separator: string printed between the numbers
 * @n: number of integers passed to the function
 */
void print_numbers(const char *separator, const unsigned int n, ...)
{
	va_list ap;
	unsigned int bcl;
	int jsp;

	va_start(ap, n);
	for (bcl = 0; bcl < n; bcl++)
	{
		if (bcl > 0 && separator != NULL)
			printf("%c", *separator);
		jsp = va_arg(ap, int);
		printf("%d", jsp);
	}

	va_end(ap);
	printf("\n");
}
