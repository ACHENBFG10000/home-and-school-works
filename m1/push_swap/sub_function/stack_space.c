/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_space.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 13:50:53 by achen             #+#    #+#             */
/*   Updated: 2026/12/18 16:22:17 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	count_argc(char **argc)
{
	unsigned int	count;

	count = 0;
	while (*argc != NULL)
	{
		*argc += 1;
		count += 1;
	}
	return (count);
}

static void	stack_bzero(int **stack, size_t amount)
{
	unsigned int	i;

	i = 0;
	while (i < amount)
	{
		stack[i] = NULL;
		i += 1;
	}
	return ;
}

int	**stack_space(char **argc)
{
	int		**stack;
	size_t	count;

	count = count_argc(argc) + 1;
	stack = malloc(count * sizeof(int *));
	if (!stack)
		return (NULL);
	stack_bzero(stack, count);
	return (stack);
}