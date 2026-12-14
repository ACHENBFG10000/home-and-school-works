#include "ft_printf.h"
#include <stdio.h>

int	main(void)
{
	char *str = "hallo world";

	close(1);
	fprintf(stderr, "%d\n", ft_printf("%p, %s", str, str));
	fprintf(stderr, "%d\n", printf("%p, %s", str, str));
}
