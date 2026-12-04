/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_uint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:15:42 by achen             #+#    #+#             */
/*   Updated: 2026/12/04 14:07:45 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	print_uint(unsigned int nbr)
{
	int		i;
	char	str[11];
	char	*dec;

	if (nbr == 0)
		return (write(1, "0", 1));
	ft_bzero(str, 11);
	dec = "0123456789";
	i = 9;
	while (i >= 0 && nbr > 0)
	{
		str[i] = dec[nbr % 10];
		nbr /= 10;
		i -= 1;
	}
	i += 1;
	return (print_str(&str[i]));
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