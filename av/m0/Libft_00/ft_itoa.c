/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-paiv <pde-paiv@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 13:48:52 by pde-paiv          #+#    #+#             */
/*   Updated: 2026/11/16 17:35:31 by pde-paiv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	size(long n);

char	*ft_itoa(int n)
{
	int		i;
	long	nmb;
	char	*nb;

	nmb = n;
	i = size(nmb);
	nb = (char *)malloc((i + 1) * sizeof(char));
	if (!nb)
		return (NULL);
	nb[0] = '0';
	nb[i] = '\0';
	if (nmb < 0)
	{
		nb[0] = '-';
		nmb = -nmb;
	}
	while (nmb != 0)
	{
		i--;
		nb[i] = (nmb % 10) + '0';
		nmb = nmb / 10;
	}
	return (nb);
}

static int	size(long nmb)
{
	long	nb;
	int		s;

	nb = nmb;
	s = 0;
	if (nb < 0)
	{
		nb = -nb;
		s++;
	}
	if (nb == 0)
		s++;
	while (nb != 0)
	{
		nb = nb / 10;
		s++;
	}
	return (s);
}
