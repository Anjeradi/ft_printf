#include "../includes/ft_printf.h"

static void build_number(char *number, int nbr, size_t size, int is_negative);
static size_t my_strlen(const char *s);


int		my_putchar(const char ch)
{
	return (write(STDOUT, &ch, 1));
}

int		my_putstr(const char *s)
{
	if (!s)
		return (0);
	return (write(STDOUT, s, my_strlen(s)));
}

int s_putnbr(int nbr)
{
 	int is_negative;
	int digit_count;
	char *number;
	
	is_negative = 1;
	if (nbr < 0)
		is_negative = -1;
	digit_count = count_digits(nbr);
	if (is_negative < 0)
		digit_count++;
	number = malloc(digit_count + 1);
	if (!number)
		return (0);
	number[digit_count] = '\0';
	build_number(number, nbr, digit_count, is_negative);
	write(STDOUT, number, digit_count);
	free(number);
	return (digit_count);
}

static void build_number(char *number, int nbr, size_t size, int is_negative)
{
	while (nbr != 0)
	{
		number[--size] = is_negative * (nbr % 10) + '0';
		nbr /= 10;
	}
	if (is_negative < 0)
		number[size] = '-';
}

static size_t my_strlen(const char *s)
{
	const char *p;

	p = s;
	while (*p)
		p++;
	return (p - s);
}
