/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-paiv <pde-paiv@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:58:44 by pde-paiv          #+#    #+#             */
/*   Updated: 2026/11/05 16:45:21 by pde-paiv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	splitter(char **arr, const char *s, char c);

static int	cleaner(char **arr, size_t a);

char	**ft_split(const char *s, char c)
{
	size_t	i;
	size_t	a;
	char	**arr;

	i = 0;
	a = 0;
	if (!s)
		return (NULL);
	while (s[i])
	{
		if (s[i] != c)
		{
			a++;
			while (s[i] != c && s[i])
				i++;
		}
		else
			i++;
	}
	arr = (char **)malloc((a + 1) * sizeof(char *));
	if (!arr)
		return (NULL);
	if (!(splitter(arr, s, c)))
		return (NULL);
	return (arr);
}

static int	splitter(char **arr, const char *s, char c)
{
	size_t	n;
	size_t	i;
	size_t	a;

	i = 0;
	a = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			n = i;
			while (s[i] != c && s[i])
				i++;
			arr[a] = ft_substr(s, n, i - n);
			if (!(arr[a]))
				return (cleaner(arr, a));
			a++;
		}
		else
			i++;
	}
	arr[a] = NULL;
	return (1);
}

static int	cleaner(char **arr, size_t a)
{
	while (a > 0)
	{
		a--;
		free(arr[a]);
	}
	free(arr);
	return (0);
}
