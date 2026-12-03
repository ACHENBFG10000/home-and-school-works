/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_hex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:15:42 by achen             #+#    #+#             */
/*   Updated: 2026/12/03 16:15:02 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

static int	put_str(const char *str)
{
	int	count;

	count = 0;
	while (*str != '\0')
	{
		if (write(1, str, 1) > 0)
			count += 1;
		else
			return (-1);
		str += 1;
	}
	return (count);
}

int	print_hex(unsigned int hex, char type)
{
	char			put[9];
	unsigned int	i;
	const char		*hexdecimal;

	if (hex == 0)
	{
		ft_putchar_fd('0', 1);
		return (1);
	}
	i = 7;
	ft_bzero(put, 9);
	if (type == 'x')
		hexdecimal = "0123456789abcdef";
	else
		hexdecimal = "0123456789ABCDEF";
	while (hex > 0)
	{
		put[i] = hexdecimal[hex % 16];
		hex >>= 4;
		i -= 1;
	}
	i += 1;
	return (put_str(&put[i]));
}

/*
#include <stdio.h>

int	main(void)
{
	unsigned int	hex;
	hex = 0;
	printf(" - %d\n", printf("%X", hex));
	printf(" - %d", print_hex(hex, 'X'));
}
*/
