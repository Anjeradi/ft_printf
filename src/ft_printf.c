#include "libft.h"
#include "ft_printf.h"

typedef union
{
	int				s_number;
	char			ch;
	char			*string;
	void			*addr;
	unsigned int	u_number;
}					arg_var;

int ft_printf(const char *format, ...)
{
	size_t total_length;
	const char *p;
	va_list args;
	arg_var argument;

	if (!format)
	{
		ft_putendl_fd("(null)", STDOUT);
		return (0);
	}
	va_start(args, format);
	total_length = 0;
	p = format;
	while (*p)
	{
		if (*(p++) == '%')
		{
			if (*p == 's')
			{
				argument.string = va_arg(format,(char *));
				ft_putstr_fd(argument.string, STDOUT);
				total_length += ft_strlen(argument.string);
				p++;
			}
			else if (*p == 'c')
			{
				argument.ch = va_arg(format, char);
				ft_putchar_fd(argument.ch, STDOUT);
				p++;
				total_length++;
			}
			else if (*p == 'd' || *p == 'i')
			{
				argument.s_number = va_arg(format, int);
				print_signed(argument.s_number, *p, total_length);
				p++;
			}
			else if (*p == 'p')
			{
				argument.addr = va_arg(format, (void *));
				print_addr(argument.addr, &total_length);
				p++;
			}
			else if (*p == 'x' || *p == 'X' || *p == 'u')
			{
				argument.u_number = va_arg(format, (unsigned int));
				print_unsigned(argument.u_number, *p, total_length);
				p++;
			}

		}
		else
		{
			ft_putchar_fd(*p, STDOUT);
			total_length++;
		}
	return (total_length);
}
