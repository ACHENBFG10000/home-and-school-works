/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 12:33:09 by achen             #+#    #+#             */
/*   Updated: 2026/12/03 14:53:45 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "libft/libft.h"
# include <unistd.h>
# include <stdarg.h>

int	ft_printf(const char *format, ...);
int	print_chr(char c);
int	print_str(const char *str);
int	print_ptr(const void *ptr);
int	print_int(int nbr);
int	print_uint(unsigned int nbr);
int	print_hex(unsigned int hex, char type);

#endif
