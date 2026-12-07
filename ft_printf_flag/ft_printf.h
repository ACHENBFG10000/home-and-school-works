/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 12:33:09 by achen             #+#    #+#             */
/*   Updated: 2026/12/07 16:26:47 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "libft/libft.h"
# include <unistd.h>
# include <stdarg.h>

int	ft_printf(const char *format, ...);
int	print_str(const char *str);
int	convert_chr(char c);
int	convert_ptr(const void *ptr);
int	convert_int(int nbr);
int	convert_uint(unsigned int nbr);
int	convert_hex(unsigned int hex, char type);

#endif
