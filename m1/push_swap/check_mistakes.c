/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_mistakes.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 11:08:13 by achen             #+#    #+#             */
/*   Updated: 2026/12/17 16:57:52 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

unsigned int	check_mistakes(int *nbrs)
{
	unsigned int	mistakes;

	mistakes = 0;
	while (nbrs != NULL)
	{
		if (*nbrs > *(nbrs + 1))
			mistakes += 1;
		nbrs += 1;
	}
	return (mistakes);
}
