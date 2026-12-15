/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-paiv <pde-paiv@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 15:07:14 by pde-paiv          #+#    #+#             */
/*   Updated: 2026/11/12 15:26:36 by pde-paiv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_lstsize(t_list *lst)
{
	unsigned int	s;
	t_list			*temp;

	s = 0;
	temp = lst;
	while (temp)
	{
		s++;
		temp = temp->next;
	}
	return (s);
}
