#include <stdio.h>
#include "../includes/ft_printf.h"

int main(void)
{
	int ch_read;
	int normal;
	
	ch_read = ft_printf("%X\n", 2147483647);
	normal = printf("%X\n", 2147483647);
	printf("%d, %d\n", ch_read, normal);
	return (0);
}
