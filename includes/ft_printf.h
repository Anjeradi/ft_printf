/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajeremy <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 18:59:59 by ajeremy           #+#    #+#             */
/*   Updated: 2026/11/12 19:02:54 by ajeremy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>
# include "libft.h"

# define STDOUT 1
# define HEX_DIGITS "0123456789abcdef"

typedef union t_arg_var
{
	int				s_number;
	char			ch;
	char			*string;
	void			*addr;
	unsigned int	u_number;
}					t_arg_var;

int	ft_printf(const char *format, ...);
int my_putstr(const char *s);
int my_putchar(const char ch);
int s_putnbr(int nbr);
int	count_digits(int nbr);
int	   num_to_hex(char *hex_num, unsigned long long number);
#endif /* FT_PRINTF_H */
