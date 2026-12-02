#include "ft_printf.h"
#include <stdio.h>

int main()
{
	char	*p;

	p = 0x1;
	printf("%d", printf("%p", p));
	return (0);
}