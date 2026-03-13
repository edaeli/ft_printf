/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khoayvaz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/11 18:36:51 by khoayvaz          #+#    #+#             */
/*   Updated: 2026/03/11 19:58:30 by khoayvaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	handle_format(char c, va_list args)
{
	if (c == 'c')
		return (ft_print_char(va_arg(args, int)));
	if (c == 's')
		return (ft_print_str(va_arg(args, char *)));
	if (c == 'd' || c == 'i')
		return (ft_print_nbr(va_arg(args, int)));
	if (c == 'u')
		return (ft_print_unsigned(va_arg(args, unsigned int)));
	if (c == 'x' || c == 'X')
		return (ft_print_hex(va_arg(args, unsigned int), c));
	if (c == 'p')
		return (ft_print_ptr(va_arg(args, void *)));
	if (c == '%')
		return (ft_print_char('%'));
	return (0);
}

static int	process_format(const char *str, int *i, va_list args)
{
	int	count;

	count = 0;
	if (str[*i] == '%')
	{
		(*i)++;
		count += handle_format(str[*i], args);
	}
	else
		count += write(1, &str[*i], 1);
	return (count);
}

int	ft_printf(const char *str, ...)
{
	va_list	args;
	int		i;
	int		count;

	i = 0;
	count = 0;
	va_start(args, str);
	while (str[i])
	{
		count += process_format(str, &i, args);
		i++;
	}
	va_end(args);
	return (count);
}
