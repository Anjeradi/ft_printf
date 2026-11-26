/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajeremy <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:16:16 by ajeremy           #+#    #+#             */
/*   Updated: 2026/11/26 16:20:36 by ajeremy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdlib.h>
# include <stdarg.h>

# define STDOUT 1
# define HEX_DIGITS "0123456789abcdef"

int		ft_printf(const char *format, ...);

int		my_putchar(const char ch);

int		my_putstr(const char *s);

int		signed_putnbr(int nbr);

int		unsigned_putnbr(unsigned int nbr);

int		dec_to_hex(char ch, unsigned int nbr);

int		print_addr(void *addr);

int		print_unkn_format(char ch);

size_t	my_strlen(const char *s);

int		s_cdigits(int nbr);

int		u_cdigits(unsigned long long nbr);

#endif /* FT_PRINTF_H */
