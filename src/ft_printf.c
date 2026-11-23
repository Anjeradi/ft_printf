#include "../includes/ft_printf.h"

static int print_arg(t_arg_var argument, char ch);

int	ft_printf(const char *format, ...)
{
	size_t total_length;
	const char *p;
	va_list args;
	t_arg_var argument;

	if (!format)
	{
		my_putstr("(null)\n");
		return (0);
	}
	va_start(args, format);
	total_length = 0;
	p = format;
	while (*p)
	{
		if (*p == '%')
		{
			++p;
			if (*p == 'c')
				argument.ch = va_arg(args, int);
			else if (*p == 's')
				argument.string = va_arg(args, char*);
			else if (*p == 'd' || *p == 'i')
				argument.s_number = va_arg(args, int);
			else if (*p == 'x' || *p == 'X')
				argument.s_number = va_arg(args, unsigned int);
			else if (*p == 'p')
				argument.addr = va_arg(args, void*);
			total_length += print_arg(argument, *p);
		}
		else
			total_length += my_putchar(*p);
		p++;
	}
	va_end(args);
	return (total_length);
}

static int print_arg(t_arg_var argument, char ch)
{
	char *hex_num;
	int digit_count;
	
	if (ch == 'c')
		return (my_putchar(argument.ch));
	if (ch == 's')
		return (my_putstr(argument.string));
	if (ch == 'd' || ch == 'i')
		return (s_putnbr(argument.s_number));
	if (ch == '%')
		return (my_putchar('%'));
	if (ch == 'x' || ch == 'X' || ch == 'p')
	{
		if (ch == 'p')
			digit_count = num_to_hex(hex_num, (uintptr_t)argument.addr);
		else
			digit_count = num_to_hex(hex_num, argument.u_number);
		if (ch == 'X')
			my_toupper(num_hex);
		write(STDOUT, "0x", 2);
		write(STDOUT, hex_num, digit_count);
		free(hex_num);
		return (digit_count);
	}
	my_putchar('%');
	my_putchar(ch);
	return (2);
}
