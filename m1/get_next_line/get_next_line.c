/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 11:50:24 by achen             #+#    #+#             */
/*   Updated: 2026/12/21 14:00:35 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <unistd.h>
#include <stdlib.h>

char	*get_next_line(int fd)
{
	int		line;
	int		count;
	char	*str;
	char	*sub_str[64];

	if (fd == -1)
		return (NULL);
	line = 0;
	while (count > 0)
	{
		count = read(fd, sub_str, BUFFER_SIZE);
		if (count == -1)
			return (NULL);
		str = ft_strjoin(str, sub_str);
		if (!str)
			return (NULL);
	}
	return (line);
}