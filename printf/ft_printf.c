/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/15 11:18:58 by tvoisin           #+#    #+#             */
/*   Updated: 2025/02/06 16:19:11 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_param(char c, va_list *args)
{
	int	count;

	count = 0;
	if (c == 'c')
		count += ft_putint((char)va_arg(*args, int));
	if (c == 's')
		count = ft_putstr_in(va_arg(*args, char *));
	if (c == 'p')
		count = print_adress(va_arg(*args, uintptr_t));
	if ((c == 'd') || (c == 'i'))
		count = ft_putnbrc(va_arg(*args, int), &count);
	if (c == 'u')
		count = ft_putnbr_uns(va_arg(*args, long long int), &count);
	if (c == 'x')
		count = ft_print_base(va_arg(*args, unsigned int), "0123456789abcdef");
	if (c == 'X')
		count = ft_print_base(va_arg(*args, unsigned int), "0123456789ABCDEF");
	if (c == '%')
		count += ft_putint('%');
	return (count);
}

int	ft_printf(const char *str, ...)
{
	va_list	args;
	size_t	y;
	int		count;

	count = 0;
	y = 0;
	if (!str)
		return (-1);
	va_start(args, str);
	while (str[y])
	{
		if (str[y] == '%')
		{
			count += ft_param(str[y + 1], &args);
			y++;
		}
		else
			count += ft_putint(str[y]);
		y++;
	}
	va_end (args);
	return (count);
}
