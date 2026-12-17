/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_mistakes.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 11:08:13 by achen             #+#    #+#             */
/*   Updated: 2026/12/17 11:33:41 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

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