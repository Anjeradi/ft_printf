#include "../includes/ft_printf.h"

size_t	my_strlen(const char *s)
{
	const char *p;

	p = s;
	while (*p)
		p++;
	return (p - s);
}

int	s_cdigits(int nbr)
{
	int count;

	count = 0;
	while (nbr != 0)
	{
		count++;
		nbr /= 10;
	}
	return (count);
}

int	u_cdigits(unsigned long long nbr)
{
	int count;

	count = 0;
	while (nbr > 0)
	{
		count++;
		nbr /= 10;
	}
	return (count);
}
