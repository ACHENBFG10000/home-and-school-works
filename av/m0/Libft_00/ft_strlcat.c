/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-paiv <pde-paiv@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:00:28 by pde-paiv          #+#    #+#             */
/*   Updated: 2026/11/03 14:00:31 by pde-paiv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	s;
	size_t	n;

	i = 0;
	s = 0;
	n = 0;
	while (src[s] != '\0')
		s++;
	while (dest[i] != '\0')
	{
		if (i + 1 > size)
			return (s);
		i++;
		s++;
	}
	if (i >= size)
		return (s);
	while (src[n] != '\0' && i + 1 < size)
		dest[i++] = src[n++];
	if (size != 0)
		dest[i] = '\0';
	return (s);
}