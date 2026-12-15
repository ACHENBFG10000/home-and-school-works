/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 12:33:09 by achen             #+#    #+#             */
/*   Updated: 2026/12/09 12:04:18 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "libft/libft.h"
# include <unistd.h>
# include <stdarg.h>

typedef struct s_flag
{
	int		minus;
	int		zero;
	int		dot;
	char	hashtag;
	char	space;
	char	plus;
}			t_flag;

int		ft_printf(const char *format, ...);
int		check_flag(char *format, t_flag *flag);
int		print_str(const char *str);
int		convert_chr(char c);
char	*convert_str(const char *str);
int		convert_ptr(const void *ptr);
int		convert_int(int nbr);
int		convert_uint(unsigned int nbr);
int		convert_hex(unsigned int hex, char type);

#endif
