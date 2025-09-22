/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_numbr.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 11:27:03 by tvoisin           #+#    #+#             */
/*   Updated: 2025/02/19 18:13:57 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbrc(int y, int *count)
{
	unsigned int	temp;

	if (y < 0)
	{
		ft_putchar('-');
		*count += 1;
		y = y * -1;
	}
	temp = y;
	if (temp >= 10)
	{
		ft_putnbrc(temp / 10, count);
		ft_putnbrc(temp % 10, count);
	}
	else
	{
		ft_putchar(temp + 48);
		*count += 1;
	}
	return (*count);
}

int	ft_putnbr_uns(unsigned int y, int *count)
{
	unsigned int	temp;

	temp = y;
	if (temp >= 10)
	{
		ft_putnbrc(temp / 10, count);
		ft_putnbrc(temp % 10, count);
	}
	else
	{
		ft_putchar(temp + 48);
		*count += 1;
	}
	return (*count);
}

char	*ft_putnbr_base(unsigned int nbr, char *base, char *str, int i)
{
	unsigned int	temp;

	temp = nbr;
	if (temp >= (unsigned int)ft_sstrlen(base))
	{
		ft_putnbr_base(temp / ft_sstrlen(base), base, str, i);
		ft_putnbr_base(temp % ft_sstrlen(base), base, str, ft_sstrlen(str));
	}
	else
	{
		str[i] = base[temp];
		str[i + 1] = '\0';
	}
	return (str);
}

int	ft_print_base(int y, char *base)
{
	int		count;
	char	*dest;

	if (y == 0)
		count = ft_putint('0');
	else
	{
		dest = malloc (sizeof(char) * 12);
		count = 0;
		dest = ft_putnbr_base(y, base, dest, 0);
		count = ft_putstr_in(dest);
		free(dest);
	}
	return (count);
}
