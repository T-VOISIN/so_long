/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_adress.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/19 10:33:58 by tvoisin           #+#    #+#             */
/*   Updated: 2025/02/19 18:07:35 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

char	*ft_putnbr_b(uintptr_t nbr, char *base, char *str, int i)
{
	if (nbr >= 16)
	{
		ft_putnbr_b(nbr / 16, base, str, i);
		ft_putnbr_b(nbr % 16, base, str, ft_sstrlen(str));
	}
	else
	{
		str[i] = base[nbr];
		str[i + 1] = '\0';
	}
	return (str);
}

int	print_adress(uintptr_t i)
{
	char	*str;
	int		count;

	count = 0;
	if (!i)
		count = ft_putstr_in("(nil)");
	else
	{
		str = malloc (sizeof(char) * 34);
		ft_putnbr_b(i, "0123456789abcdef", str, 0);
		write(1, "0x", 2);
		count = ft_putstr_in(str) + 2;
		free(str);
	}
	return (count);
}
