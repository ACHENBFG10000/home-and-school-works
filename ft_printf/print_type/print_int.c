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

static int	put_nbr(unsigned int nbr)
{
	unsigned int	i;
	int				count;
	char			*dec;
	char			str[11];

	i = 9;
	count = 0;
	ft_bzero(str, 11);
	dec = "0123456789";
	while (i >= 0 && nbr > 0)
	{
		str[i] = dec[nbr % 10];
		nbr /= 10;
		i -= 1;
	}
	i += 1;
	while (str[i] != '\0')
	{
		if (write(1, str[i], 1) < 0)
			return (-1);
		else
			count += 1;
	}
	return (count);
}

int	print_int(int nbr)
{
	int				count;
	unsigned int	n;
	char			str[12];

	if (nbr == 0)
		return (write(1, "0", 1));
	count = 0;
	if (nbr < 0)
	{
		if (write(1, "-", 1) < 0)
			return (-1);
		else
			count += 1;
		count += put_nbr((unsigned int)-nbr);
	}
	else
		count += put_nbr((unsigned int)nbr);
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
