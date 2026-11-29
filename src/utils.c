/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajeremy <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:14:38 by ajeremy           #+#    #+#             */
/*   Updated: 2026/11/26 16:15:38 by ajeremy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"

size_t	my_strlen(const char *s)
{
	const char	*p;

	p = s;
	while (*p)
		p++;
	return (p - s);
}

int	s_cdigits(int nbr)
{
	int	count;

	count = 0;
	if (nbr == 0)
		count++;
	while (nbr != 0)
	{
		count++;
		nbr /= 10;
	}
	return (count);
}

int	u_cdigits(unsigned long long nbr)
{
	int	count;

	count = 0;
	if (nbr == 0)
		count++;
	while (nbr > 0)
	{
		count++;
		nbr /= 10;
	}
	return (count);
}
