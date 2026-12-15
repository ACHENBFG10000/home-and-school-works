/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   convert_uint.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:15:42 by achen             #+#    #+#             */
/*   Updated: 2026/12/08 12:51:19 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

static char	*str_zero(void)
{
	char	*str;

	str = ft_calloc(2, sizeof(char));
	str[0] = '0';
	return (str);
}

char	*convert_uint(unsigned int nbr)
{
	int		i;
	int		len;
	char	cache[11];
	char	*dec;
	char	*str;

	if (nbr == 0)
		return (str_zero());
	ft_bzero(cache, 11);
	dec = "0123456789";
	i = 9;
	while (i >= 0 && nbr > 0)
	{
		cache[i] = dec[nbr % 10];
		nbr /= 10;
		i -= 1;
	}
	i += 1;
	len = ft_strlen(&cache[i]);
	str = ft_calloc(len + 1, sizeof(char));
	ft_strlcpy(str, &cache[i], len + 1);
	return (str);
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
