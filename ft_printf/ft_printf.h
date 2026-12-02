/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 12:33:09 by achen             #+#    #+#             */
/*   Updated: 2026/12/02 12:42:09 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "libft/libft.h"
# include <unistd.h>
# include <stdarg.h>

int	ft_printf(const char *format, ...);
int	print_str(char *str);
int	print_ptr(void *ptr);
int	print_int(int nbr);
int	print_un_int(unsigned int nbr);
int	print_hex(unsigned int hex, char type);

#endif
