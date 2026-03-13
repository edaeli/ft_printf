/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khoayvaz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/11 18:45:57 by khoayvaz          #+#    #+#             */
/*   Updated: 2026/03/11 19:40:45 by khoayvaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	print_hex_ptr(unsigned long n)
{
	char	*base;
	int		count;

	base = "0123456789abcdef";
	count = 0;
	if (n >= 16)
		count += print_hex_ptr(n / 16);
	count += ft_print_char(base[n % 16]);
	return (count);
}

int	ft_print_ptr(void *ptr)
{
	unsigned long	n;
	int				count;

	if (!ptr)
		return (write(1, "(nil)", 5));
	n = (unsigned long)ptr;
	count = write(1, "0x", 2);
	count += print_hex_ptr(n);
	return (count);
}
