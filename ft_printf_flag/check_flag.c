/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_flag.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 12:51:19 by achen             #+#    #+#             */
/*   Updated: 2026/12/09 13:19:39 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	revelation_flag(t_flag *flag)
{
	flag->minus = 0;
	flag->zero = 0;
	flag->dot = 0;
	flag->hashtag = 1;
	flag->space = 0;
	flag->plus = 0;
	return ;
}


static int	flag_with_nbr(char *format, int *nbr)
{
	int	count;

	count = 1;
	while('0' <= *format && *format <= '9')
	{
		*nbr *= 10;
		*nbr += *format - '0';
		format += 1;
		count += 1;
	}
	return (count);
}

static int	flag_with_out(char sub_flag)
{
	sub_flag = 1;
	return (1);
}

static int	is_flag(char *format)
{
	if (*format == '-' || *format == '0' || *format == '.'
		|| *format == '#' || *format == ' ' || *format == '+')
		return (1);
	return (0);
}

int	check_flag(char *format, t_flag *flag)
{
	int i;

	i = 0;
	revelation_flag(flag);
	while (is_flag(format[i]))
	{
		if (format[i] == '-')
			i += flag_with_nbr(format + 1, &flag->minus);
		if (format[i] == '0')
			i += flag_with_nbr(format + 1, &flag->zero);
		if (format[i] == '.')
			i += flag_with_nbr(format + 1, &flag->dot);
		if (format[i] == '#')
			i += flag_with_out(&flag->hashtag);
		if (format[i] == ' ')
			i += flag_with_out(&flag->space);
		if (format[i] == '+')
			i += flag_with_out(&flag->plus);
	}
	if (flag->minus != 0 || flag->dot != 0)
		flag->zero = 0;
	if (flag->plus != 0)
		flag->space = 0;
	return (i);
}
