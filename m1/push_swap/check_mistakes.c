/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_mistakes.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 11:08:13 by achen             #+#    #+#             */
/*   Updated: 2026/12/15 11:22:47 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned int	check_mistakes(int *nbrs)
{
	unsigned int	i;
	unsigned int	mistakes;

	i = 0;
	mistakes = 0;
	while (nbrs[i + 1] != '\0')
	{
		if (nbrs[i] > nbrs[i + 1])
			mistakes += 1;
		i += 1;
	}
	return (mistakes);
}