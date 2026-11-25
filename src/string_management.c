#include "../includes/ft_printf.h"

int	my_putchar(const char ch)
{
	return (write(STDOUT, &ch, 1));
}

int	my_putstr(const char *s)
{
	if (!s)
		return (my_putstr("(null)"));
	return (write(STDOUT, s, my_strlen(s)));
}

int	print_unkn_format(char ch)
{
	char str[3];

	str[0] = '%';
	str[1] = ch;
	str[2] = '\0';
	return (write(STDOUT, str, 2));
}
