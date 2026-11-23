#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdlib.h>
# include <stdarg.h>

# define STDOUT 1
# define HEX_DIGITS "0123456789abcdef"

int	ft_printf(const char *, ...); // partially implemented

int	my_putchar(const char ch); // implemented

int	my_putstr(const char *s); // implemented

int	signed_putnbr(int nbr);

int	unsigned_putnbr(unsigned int nbr);

int	dec_to_hex(char ch, unsigned int nbr);

int	print_addr(void *addr);

int	print_unkn_format(char ch); // implemented

size_t	my_strlen(const char *s); // implemented

int	s_cdigits(int nbr);

int	u_cdigits(unsigned long long nbr);
#endif /* FT_PRINTF_H */
