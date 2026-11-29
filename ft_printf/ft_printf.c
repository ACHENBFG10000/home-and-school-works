/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 12:49:49 by achen             #+#    #+#             */
/*   Updated: 2026/11/29 18:04:26 by achen            ###   ########.fr       */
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
		return (print_point(va_arg(args_p, void *)));
	if (*format == 'd')
		return (print_decimal(va_arg(args_p, int)));
	if (*format == 'i')
		return (print_int(va_arg(args_p, int)));
	if (*format == 'u')
		return (print_udecimal(va_arg(args_p, )));
	if (*format == 'x')
		return (print_hdecimal(va_arg(args_p, )));
	if (*format == 'X')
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
			to_check(&format[format_i], args_p);
			
		}
		count += write(1, &format[format_i], 1);
		format_i += 1;
	}
	va_end(args_p);
	return (count);
}
