#include "libft.h"
#include "ft_printf.h"

int ft_printf(const char *format, ...)
{
	size_t total_length;
	const char *p;
	va_list args;

	va_start(args, format);
	p = format;
	while (*p)
	{
		if (*(p++) == '%')
		{
			if (*p == '%')
			{
				ft_putchar_fd('%', STDOUT);
				total_length++;
			}
		}
		else
			ft_putchar(*p, STDOUT);
		p++;
	}
	return (total_length);
}
