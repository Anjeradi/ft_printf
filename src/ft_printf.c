/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajeremy <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:04:28 by ajeremy           #+#    #+#             */
/*   Updated: 2026/11/26 16:05:50 by ajeremy          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"

static int	print_arg(char ch, va_list *args);

int	ft_printf(const char *format, ...)
{
	ssize_t		total_bytes;
	ssize_t		temp;
	va_list	args;

	if (!format)
		return (-1);
	total_bytes = 0;
	va_start(args, format);
	while (*format && total_bytes >= 0)
	{
		if (*format == '%')
		{
			++format;
			temp = print_arg(*format, &args);
		}
		else
			temp = my_putchar(*format);
		if (temp == -1)
			total_bytes = temp;
		else
			total_bytes += temp;
		format++;
	}
	va_end(args);
	return (total_bytes);
}

static int	print_arg(char ch, va_list *args)
{
	if (ch == 'c')
		return (my_putchar(va_arg(*args, int)));
	else if (ch == 's')
		return (my_putstr(va_arg(*args, char *)));
	else if (ch == 'd' || ch == 'i')
		return (signed_putnbr(va_arg(*args, int)));
	else if (ch == '%')
		return (my_putchar('%'));
	else if (ch == 'u')
		return (unsigned_putnbr(va_arg(*args, unsigned int)));
	else if (ch == 'x' || ch == 'X')
		return (dec_to_hex(ch, va_arg(*args, unsigned int)));
	else if (ch == 'p')
		return (print_addr(va_arg(*args, void *)));
	else
		return (print_unkn_format(ch));
}

/*
#include <stdio.h>

int main(void)
{
	int ch_read;
	int normal;
	
	ch_read = ft_printf("%s\n", NULL);
	normal = printf("%s\n", (char*)NULL);
	printf("%d, %d\n", ch_read, normal);
	return (0);
}
*/
