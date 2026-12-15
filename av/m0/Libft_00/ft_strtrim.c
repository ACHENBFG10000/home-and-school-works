/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-paiv <pde-paiv@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:22:49 by pde-paiv          #+#    #+#             */
/*   Updated: 2026/11/18 19:08:54 by pde-paiv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(const char *s1, const char *set)
{
	size_t	i;
	size_t	start;
	char	*str;

	i = 0;
	if (!s1 || !set)
		return (NULL);
	while (ft_strchr(set, s1[i]) && s1[i])
		i++;
	if (i == ft_strlen(s1))
		return (ft_strdup(""));
	start = i;
	i = ft_strlen(s1) - 1;
	while (ft_strchr(set, s1[i]))
		i--;
	i = i - start + 2;
	str = (char *)malloc(i * sizeof(char));
	if (!str)
		return (NULL);
	ft_strlcpy(str, &s1[start], i);
	return (str);
}
