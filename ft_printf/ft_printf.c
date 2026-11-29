/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 12:49:49 by achen             #+#    #+#             */
/*   Updated: 2026/11/29 14:13:45 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	va_list			argsp;
	unsigned int	format_i;

	if (!format)
		return (-1);
	va_start(argsp, format);
	format_i = 0;
	while (format[format_i] != '\0')
	{
		if (format[format_i] == '%')
			to_write(format[format_i]);
		format_i += 1;
	}
	va_end(argsp);
}
