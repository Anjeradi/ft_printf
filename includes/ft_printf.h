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

typedef union t_arg_val
{
	int				s_number;
	char			ch;
	char			*string;
	void			*addr;
	unsigned int	u_number;
}					t_arg_var;

int	ft_printf(const char *format, ...);

#endif /* FT_PRINTF */
