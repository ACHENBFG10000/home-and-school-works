/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_uint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:15:42 by achen             #+#    #+#             */
/*   Updated: 2026/12/03 15:25:12 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	print_uint(unsigned int nbr)
{
	int	count;

	count = 1;
	if (nbr > 9)
	{
		count += print_uint(nbr / 10);
	}
	nbr %= 10;
	nbr += '0';
	write(1, &nbr, 1);
	return (count);
}

/*
#include <stdio.h>
#include <limits.h>
int main()
{
	unsigned int	nbr;

	nbr = 0;
	printf(" - %d\n", printf("%u", nbr));
	printf(" - %d\n", print_uint(nbr));
	nbr = UINT_MAX;
	printf(" - %d\n", printf("%u", nbr));
	printf(" - %d", print_uint(nbr));
	return (0);
}
*/
