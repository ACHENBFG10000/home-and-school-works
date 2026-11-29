/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-paiv <pde-paiv@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 17:06:26 by pde-paiv          #+#    #+#             */
/*   Updated: 2026/11/13 17:30:56 by pde-paiv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*temp;
	t_list	*start;
	t_list	*next;

	if (!lst || !f || !del)
		return (NULL);
	temp = lst;
	start = ft_lstnew(f(temp->content));
	if (!start)
		return (NULL);
	next = start;
	temp = temp->next;
	while (temp)
	{
		next->next = ft_lstnew(f(temp->content));
		if (!next->next)
		{
			ft_lstclear(&start, del);
			return (NULL);
		}
		temp = temp->next;
		next = next->next;
	}
	return (start);
}
