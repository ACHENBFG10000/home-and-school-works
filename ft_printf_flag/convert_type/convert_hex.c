/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   convert_hex.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:15:42 by achen             #+#    #+#             */
/*   Updated: 2026/12/07 16:11:46 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

static char	*convert_to_str(unsigned int hex, int type)
{
	unsigned int	i;
	char			cache[9];
	char			*str;
	const char		*hexdecimal;
	
	i = 7;
	ft_bzero(cache, 9);
	if (type == 'x')
		hexdecimal = "0123456789abcdef";
	else
		hexdecimal = "0123456789ABCDEF";
	while (hex > 0)
	{
		cache[i] = hexdecimal[hex % 16];
		hex /= 4;
		i -= 1;
	}
	i += 1;
	str = ft_calloc((ft_strlen(&cache[i]) + 1), sizeof(char));
	ft_strlcpy(str, cache, ft_strlen(&cache[i]) + 1);
	return (str);
}

char	*convert_hex(unsigned int hex, char type)
{
	char			*str;

	if (hex == 0)
	{
		str = ft_calloc(2, sizeof(char));
		str[0] = '0';
		return (str);
	}
	return (convert_to_str(hex, type));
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
