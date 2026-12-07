/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 12:49:49 by achen             #+#    #+#             */
/*   Updated: 2026/12/07 17:46:46 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"


static int	check_type(const char *format, va_list args_p)
{
	if (*format == '%')
		return (write(1, "%", 1));
	if (*format == 'c')
		return (print_chr(va_arg(args_p, int)));
	if (*format == 's')
		return (print_str(va_arg(args_p, char *)));
	if (*format == 'p')
		return (print_ptr(va_arg(args_p, void *)));
	if (*format == 'd' || *format == 'i')
		return (print_int(va_arg(args_p, int)));
	if (*format == 'u')
		return (print_uint(va_arg(args_p, unsigned int)));
	if (*format == 'x' || *format == 'X')
		return (print_hex(va_arg(args_p, unsigned int), *format));
	return (0);
}

static int	check(char **format, va_list args_p)
{
	int	count;
	
	if (**format == '-')
	if (**format == '0')
	if (**format == '.')
	if (**format == '#')
	if (**format == ' ')
	if (**format == '+')
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	args_p;
	int		count;

	if (!format)
		return (-1);
	va_start(args_p, format);
	count = 0;
	while (*format != '\0')
	{
		if (*format == '%' && format + 1)
		{
			count += check(&format + 1, args_p);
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
	ft_printf("%c", 'a');
	return (0);
}
*/