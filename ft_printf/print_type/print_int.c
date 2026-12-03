/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_int.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:15:42 by achen             #+#    #+#             */
/*   Updated: 2026/12/03 14:43:38 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	print_int(int nbr)
{
	int	count;

	count = 0;
	ft_putnbr_fd(nbr, 1);
	if (nbr == 0)
		return (1);
	if (nbr < 0)
		count += 1;
	while (nbr != 0)
	{
		nbr /= 10;
		count += 1;
	}
	return (count);
}

/*
#include <stdio.h>
#include <limits.h>
int	main()
{
	int	nbr;

	nbr = INT_MAX;
	printf(" - %d\n", printf("%d",nbr));
	printf(" - %d", print_int(nbr));
	nbr = INT_MIN;
	printf(" - %d\n", printf("%d",nbr));
	printf(" - %d", print_int(nbr));
	nbr = 0;
	printf(" - %d\n", printf("%d",nbr));
	printf(" - %d", print_int(nbr));
	return (0);
}
*/
