/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   convert_ptr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:15:42 by achen             #+#    #+#             */
/*   Updated: 2026/12/07 16:19:27 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

static char	*convert_to_str(unsigned long int hex)
{
	unsigned int	i;
	size_t			len;
	char			cache[13];
	char			*hexdec;
	char			*str;

	i = 11;
	ft_bzero(cache, 13);
	hexdec = "0123456789abcdef";
	while (hex > 0)
	{
		cache[i] = hexdec[hex % 16];
		hex /= 16;
		i -= 1;
	}
	i += 1;
	len = ft_strlen(cache[i]);
	str = ft_calloc(len + 3, sizeof(char));
	ft_strlcpy(str, "0x", len + 1);
	ft_strlcat(str, &cache[i], len + 1);
	return (print_str(&cache[i]));
}

char	*convert_ptr(const void *ptr)
{
	char	*str;
	
	if (ptr == NULL)
	{
		str = ft_calloc(6, sizeof(char));
		ft_strlcpy(str, "(nil)", 6);
		return (str);
	}
	return (convert_to_str((unsigned long int)ptr));
}

/*
#include <stdio.h>

int main()
{
	char	*p;
	char	str[1];

	p = str;
	printf(" - %d\n", printf("%p", p));
	printf(" - %d", print_ptr(p));
}
*/
