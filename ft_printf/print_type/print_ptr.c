/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_ptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achen <achen@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:15:42 by achen             #+#    #+#             */
/*   Updated: 2026/12/03 14:53:35 by achen            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

static int	printf_ptr_hex(unsigned long int hex)
{
	char			put[13];
	char			*hexdec;
	unsigned int	i;

	i = 11;
	ft_bzero(put, 13);
	hexdec = "0123456789abcdef";
	while (hex > 0)
	{
		put[i] = hexdec[hex % 16];
		hex >>= 4;
		i -= 1;
	}
	i += 1;
	ft_putstr_fd(&put[i], 1);
	return (ft_strlen(&put[i]));
}

int	print_ptr(const void *ptr)
{
	if (ptr == NULL)
		return (write(1, "(nil)", 5));
	ft_putstr_fd("0x", 1);
	return (printf_ptr_hex((unsigned long int)ptr) + 2);
}

/*
#include <stdio.h>

int main()
{
	char	*p;
	char	str[1];

	p = str;
	printf(" - %d\n", printf("%p", p));
	printf(" - %d", print_ptr(p));
}
*/
