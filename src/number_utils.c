#include "../includes/ft_printf.h"

int	count_digits(unsigned long long nbr)
{
	int count;

	count = 0;
	while (nbr != 0)
	{
		nbr /= 10;
		count++;
	}
	return (count);
}

int	   num_to_hex(char *hex_num, unsigned long long number)
{
	int digit_count;
	int i;

	digit_count = count_digits(number);
	i = 0;
	while (i < digit_count)
	{
		hex_num[i++] = HEX_DIGITS[number % 16];
		number /= 10;
	}
	hex_num[i] = '\0';
	return (digit_count);
}
