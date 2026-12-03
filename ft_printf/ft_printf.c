/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 12:49:49 by achen             #+#    #+#             */
/*   Updated: 2026/12/03 15:04:23 by achen            ###   ########.fr       */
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

int	ft_printf(const char *format, ...)
{
	va_list	args_p;
	size_t	format_i;
	int		count;

	if (!format)
		return (-1);
	va_start(args_p, format);
	format_i = 0;
	count = 0;
	while (format[format_i] != '\0')
	{
		if (format[format_i] == '%' && format[format_i + 1])
		{
			count += check_type(&format[format_i + 1], args_p);
			format_i += 2;
		}
		else
		{
			count += write(1, &format[format_i], 1);
			format_i += 1;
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