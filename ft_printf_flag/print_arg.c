#include "ft_printf.h"

int	print_arg(char *str, t_flag *flag)
{
	int	count;

	count = 0;
	count += minus(flag->minus);
	count += spase(flag->space);
	count += hashtag(flag->hashtag);
	count += dot(flag->dot);
	count += print_str(str);
	count += zero(flag->zero);
	return (count);
}