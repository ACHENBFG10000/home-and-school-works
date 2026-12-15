/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-paiv <pde-paiv@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:00:49 by pde-paiv          #+#    #+#             */
/*   Updated: 2026/11/13 20:35:27 by pde-paiv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *b, const char *l, size_t n)
{
	size_t	i;
	size_t	t;

	i = 0;
	if (l[i] == '\0')
		return ((char *)b);
	while (b[i] && i < n)
	{
		if (b[i] == l[0])
		{
			t = i;
			while (b[i] && b[i] == l[i - t] && i < n)
				i++;
			if (l[i - t] == '\0')
				return ((char *)&b[t]);
			i = t;
		}
		i++;
	}
	return (NULL);
}
