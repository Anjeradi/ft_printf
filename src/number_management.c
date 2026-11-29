/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   number_management.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajeremy <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:09:16 by ajeremy           #+#    #+#             */
/*   Updated: 2026/11/26 16:13:04 by ajeremy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"

static char	*build_signed_number(int nbr, int size, int is_negative);
static char	*build_unsigned_number(unsigned int nbr, int size);

/* signed number functions */
int	signed_putnbr(int nbr)
{
	char	*number;
	int		digit_count;
	int		is_negative;
	int		ret_val;

	digit_count = s_cdigits(nbr);
	is_negative = 1;
	if (nbr < 0)
	{
		digit_count++;
		is_negative = -1;
	}
	number = build_signed_number(nbr, digit_count, is_negative);
	if (!number)
		return (-1);
	ret_val = write(STDOUT, number, digit_count);
	free(number);
	return (ret_val);
}

static char	*build_signed_number(int nbr, int size, int is_negative)
{
	char	*number;

	number = malloc(size + 1);
	if (!number)
		return (NULL);
	if (nbr == 0)
		number[0] = '0';
	while (nbr != 0)
	{
		number[--size] = HEX_DIGITS[is_negative * (nbr % 10)];
		nbr /= 10;
	}
	if (is_negative < 0)
		number[0] = '-';
	return (number);
}

/* unsigned number functions */
int	unsigned_putnbr(unsigned int nbr)
{
	char	*number;
	int		digit_count;
	int		ret_val;

	digit_count = u_cdigits(nbr);
	number = build_unsigned_number(nbr, digit_count);
	if (!number)
		return (-1);
	ret_val = write(STDOUT, number, digit_count);
	free(number);
	return (ret_val);
}

static char	*build_unsigned_number(unsigned int nbr, int size)
{
	char	*number;

	number = malloc(size + 1);
	if (!number)
		return (NULL);
	if (nbr == 0)
		number[0] = '0';
	while (nbr != 0)
	{
		number[--size] = (nbr % 10) + '0';
		nbr /= 10;
	}
	return (number);
}
