/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_hex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:15:42 by achen             #+#    #+#             */
/*   Updated: 2026/11/30 17:30:20 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_hex(unsigned int hex, int case)
{
	unsigned int	count;
	unsigned int	i;
	unsigned char	*byte;
	const char		*hexdecimal;

	hexdecimal = "0123456789abcdef";
	byte = (unsigned char *)hex;
	i = 0;
	count = 0;
	while (i < 8)
	{
		count += write(1, hexdecimal[byte[i] / 16], 1);
		count += write(1, hexdecimal[byte[i] % 16], 1);
		i += 1;
	}
	return (count);
}

#include <stdio.h>

int	main(void)
{
	unsigned int	hex;
	hex = 10;
	printf("%x\n", hex);
	ptint_hex(hex, 0);
}
