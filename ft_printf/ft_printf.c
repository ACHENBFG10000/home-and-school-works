/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 12:49:49 by achen             #+#    #+#             */
/*   Updated: 2026/11/29 14:32:04 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	to_check(char *format, va_list args_p)
{
	format += 1;
	if ()
	if (*format == 's')
		ft_putstr_fd(va_arg(args_p, char *), 1);
}

int	ft_printf(const char *format, ...)
{
	va_list			args_p;
	unsigned int	format_i;

	if (!format)
		return (-1);
	va_start(args_p, format);
	format_i = 0;
	while (format[format_i] != '\0')
	{
		if (format[format_i] == '%')
			to_check(&format[format_i], args_p);
		write(1, &format[format_i], 1);
		format_i += 1;
	}
	va_end(args_p);
}
