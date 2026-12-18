/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 13:15:59 by achen             #+#    #+#             */
/*   Updated: 2026/12/18 18:46:23 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_list	*mk_stack(char **argc)
{
	
}

int	main(int argv, char **argc)
{
	t_list	*stack_a;
	t_list	*stack_b;
	char	*flag;

	if (argc[1][0] == '-' && argc[1][1] == '-')
		argc += check_flag(&argc, &flag);
	stack_a = mk_stack(argc);
	if (!stack_a)
		return (1);
	
	return (0);
}
