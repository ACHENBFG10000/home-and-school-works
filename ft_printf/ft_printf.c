/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 12:49:49 by achen             #+#    #+#             */
/*   Updated: 2026/11/30 12:50:55 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	to_check(char *format, va_list args_p)
{
	format += 1;
	if (*format == '%')
		return (write(1, "%", 1));
	if (*format == 'c')
		return (write(1, va_arg(args_p, char), 1));
	if (*format == 's')
		return (print_str(va_arg(args_p, char *)));
	if (*format == 'p')
		return (print_ptr(va_arg(args_p, void *)));
	if (*format == 'd' || *format == 'i')
		return (print_int(va_arg(args_p, int)));
	if (*format == 'u')
		return (print_unsigned(va_arg(args_p, unsigned int)));
	if (*format == 'x')
		return (print_hex(va_arg(args_p, unsigned int)));
	if (*format == 'X')
		return (print_Hex(va_arg(args_p, unsigned int)));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	args_p;
	size_t	format_i;
	size_t	count;

	if (!format)
		return (-1);
	va_start(args_p, format);
	format_i = 0;
	count = 0;
	while (format[format_i] != '\0')
	{
		if (format[format_i] == '%')
		{
			count += to_check(&format[format_i], args_p);
			format_i += 2;
		}
		count += write(1, &format[format_i], 1);
		format_i += 1;
	}
	va_end(args_p);
	return (count);
}
