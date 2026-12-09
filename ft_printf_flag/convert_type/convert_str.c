/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   convert_str.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 11:58:38 by achen             #+#    #+#             */
/*   Updated: 2026/12/09 12:03:15 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

char	*convert_str(const char *str)
{
	char	*p;

	p = ft_calloc(ft_strlen(str), sizeof(char));
	ft_strlcpy(p, str, ft_strlen(str));
	return (p);
}