/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hex_management.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajeremy <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:06:15 by ajeremy           #+#    #+#             */
/*   Updated: 2026/11/26 16:09:02 by ajeremy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"

static int			count_hex_digits(unsigned long long nbr);
static unsigned int	my_islower(char ch);
static void			build_addr_number(char *hex_number,
						unsigned long long addr_number, int digit_count);

int	dec_to_hex(char ch, unsigned int nbr)
{
	int		digit_count;
	char	*hex_number;
	int		i;
	int		ret_val;

	digit_count = count_hex_digits(nbr);
	hex_number = malloc(digit_count + 1);
	if (!hex_number)
		return (-1);
	i = digit_count;
	if (nbr == 0)
		hex_number[0] = '0';
	while (i > 0)
	{
		hex_number[--i] = HEX_DIGITS[nbr % 16];
		if (ch == 'X' && my_islower(hex_number[i]))
			hex_number[i] -= 32;
		nbr /= 16;
	}
	hex_number[digit_count] = '\0';
	ret_val = write(STDOUT, hex_number, digit_count);
	free(hex_number);
	return (ret_val);
}

int	print_addr(void *addr)
{
	unsigned long long	addr_number;
	int					digit_count;
	char				*hex_number;
	int					ret_val;

	if (!addr)
		return (my_putstr("(nil)"));
	addr_number = (unsigned long long)addr;
	digit_count = count_hex_digits(addr_number) + 2;
	hex_number = malloc(digit_count + 1);
	if (!hex_number)
		return (-1);
	build_addr_number(hex_number, addr_number, digit_count);
	ret_val = write(STDOUT, hex_number, digit_count);
	free(hex_number);
	return (ret_val);
}

static int	count_hex_digits(unsigned long long nbr)
{
	int	hex_count;

	hex_count = 0;
	if (nbr == 0)
		hex_count++;
	while (nbr > 0)
	{
		hex_count++;
		nbr /= 16;
	}
	return (hex_count);
}

static unsigned int	my_islower(char ch)
{
	return (ch >= 'a' && ch <= 'z');
}

static void	build_addr_number(char *hex_number,
					unsigned long long addr_number, int digit_count)
{
	hex_number[digit_count] = '\0';
	while (addr_number > 0)
	{
		hex_number[--digit_count] = HEX_DIGITS[addr_number % 16];
		addr_number /= 16;
	}
	hex_number[1] = 'x';
	hex_number[0] = '0';
}
