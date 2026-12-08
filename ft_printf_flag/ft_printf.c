/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 12:49:49 by achen             #+#    #+#             */
/*   Updated: 2026/12/08 16:39:39 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"


static char	*check_type(const char *format, va_list args_p)
{
	if (*format == '%')
		return (convert_chr(*format));
	if (*format == 'c')
		return (convert_chr(va_arg(args_p, int)));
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
			count += put_all(&flag, args_p);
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
