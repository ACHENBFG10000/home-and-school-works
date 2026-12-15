/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   convert_int.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:15:42 by achen             #+#    #+#             */
/*   Updated: 2026/12/08 12:51:19 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

static char	*nbr_to_str(unsigned int nbr, int negative)
{
	int		i;
	int		len;
	char	cache[12];
	char	*dec;
	char	*str;

	ft_bzero(cache, 12);
	i = 10;
	dec = "0123456789";
	while (i >= 0 && nbr > 0)
	{
		cache[i] = dec[nbr % 10];
		nbr /= 10;
		i -= 1;
	}
	if (negative == -1)
		cache[i] = '-';
	else
		i += 1;
	len = ft_strlen(&cache[i]);
	str = ft_calloc(len + 1, sizeof(char));
	ft_strlcpy(str, cache[i], len + 1);
	return (str);
}

char	*convert_int(int nbr)
{
	int		cache;
	char	*str;

	if (nbr == 0)
	{
		str = ft_calloc(2, sizeof(char));
		str[0] = '0';
		return (str);
	}
	if (nbr < 0)
	{
		str = nbr_to_str((unsigned int)-nbr, -1);
	}
	else
	{
		str = nbr_to_str((unsigned int)nbr, 1);
	}
	return (str);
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
