/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-paiv <pde-paiv@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 14:05:50 by pde-paiv          #+#    #+#             */
/*   Updated: 2026/11/03 14:05:56 by pde-paiv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t n, size_t s)
{
	void	*mem;

	if (s && n > SIZE_MAX / s)
		return (NULL);
	mem = malloc(n * s);
	if (!mem)
		return (NULL);
	ft_bzero(mem, n * s);
	return (mem);
}
