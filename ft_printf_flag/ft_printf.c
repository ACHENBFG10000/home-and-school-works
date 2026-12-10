/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 12:49:49 by achen             #+#    #+#             */
/*   Updated: 2026/12/09 16:30:26 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"


static char	*check_type(const char *format, va_list args_p)
{
	if (*format == '%')
		return (convert_chr(*format));
	if (*format == 'c')
		return (convert_chr(va_arg(args_p, int)));
	if (*format == 's')
		return (convert_str(va_arg(args_p, const char *)));
	if (*format == 'p')
		return (convert_ptr(va_arg(args_p, void *)));
	if (*format == 'd' || *format == 'i')
		return (convert_int(va_arg(args_p, int)));
	if (*format == 'u')
		return (convert_uint(va_arg(args_p, unsigned int)));
	if (*format == 'x' || *format == 'X')
		return (convert_hex(va_arg(args_p, unsigned int), *format));
	return (0);
}

static int	print_arg(char *str, t_flag *flag)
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

static int	arrange(char *format, t_flag *flag, va_list arg)
{
	int		len;
	char	*str;

	str = check_type(format, arg);
	len = ft_strlen(str);
	if ((*format != 'd' && *format != 'i')
		|| ((flag->plus == 1 || flag->space == 1) && str[0] == '-'))
	{
		flag->space = 0;
		flag->plus = 0;
	}
	if (*format != 'x' && *format != 'X')
		flag->hashtag = 0;
	if (*format == 'X' && flag->hashtag == 1)
		flag->hashtag = 'X';
	if (*format == 'c')
		flag->dot = 0;
	if (flag->minus != 0 || flag->dot != 0 || flag->zero != 0)
	{
		flag->minus -= len;
		flag->dot -= len;
		flag->zero -= len;
	}
	return (print_arg(str, flag));
}

int	ft_printf(const char *format, ...)
{
	va_list	args_p;
	t_flag	flag;
	int		count;

	if (!format)
		return (-1);
	va_start(args_p, format);
	count = 0;
	while (*format != '\0')
	{
		if (*format == '%' && format + 1)
		{
			format += check_flag(format + 1, &flag);
			count += arrange(format, &flag, args_p);
			format += 1;
		}
		else
		{
			count += write(1, format, 1);
			format += 1;
		}
	}
	va_end(args_p);
	return (count);
}

/*
int main()
{
	ft_printf("%.05s%", 'a');
	return (0);
}
*/
