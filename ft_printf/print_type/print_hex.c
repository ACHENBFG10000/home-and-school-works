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

#include "../ft_printf.h"

int	print_hex(unsigned int hex, int n)
{
	int				count;

	count = 0;
	if (hex > 16)
	{
		count += print_hex(hex / 16, n);
	}
	hex %= 16;
	if (hex > 9)
	{
		if (n == 0)
			hex -= (9 + 'A');
		else
			hex -= (9 + 'a');
		count += write(1, &hex, 1);
	}
	else
	{
		hex += '0';
		count += write(1, &hex, 1);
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
