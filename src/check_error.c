/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_error.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/23 11:37:58 by tvoisin           #+#    #+#             */
/*   Updated: 2025/02/27 11:29:28 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

int	check_error(t_map *t)
{
	t->c = 0;
	t->e = 0;
	t->p = 0;
	if (t->ymax > 42 || t->xmax > 74)
		ft_putstr_fd("error : map too big\n", 2);
	else if (check_wall (t) == 1)
		ft_putstr_fd("error : miss wall arround the map\n", 2);
	else if (check_rect (t) == 1)
		ft_putstr_fd("error : your map isn't a rectangle\n", 2);
	else if (check_content(t) == 1)
		ft_putstr_fd("error : something is wrong with your items\n", 2);
	else if (check_travel_txt(t->map, t->d.yp, t->d.xp, t) == 1)
		return (1);
	else
		return (0);
	return (1);
}

int	check_wall(t_map *t)
{
	int	i;
	int	y;

	i = 0;
	while (t->map[i])
	{
		y = 0;
		while (t->map[i][y + 1])
		{
			if (t->map[0][y] != '1')
				return (1);
			if (t->map[i][0] != '1')
				return (1);
			if (t->map[i][t->xmax - 2] != '1')
				return (1);
			if (t->map[t->ymax - 1][y] != '1')
				return (1);
			y++;
		}
		i++;
	}
	return (0);
}

int	check_item(char c)
{
	if ((c != 'C') && (c != '0') && (c != 'P') && (c != 'E') && (c != '1')
		&& (c != '\n'))
		return (1);
	else
		return (0);
}

int	check_content(t_map *t)
{
	int	i;
	int	y;

	i = 0;
	while (t->map[i])
	{
		y = 0;
		while (t->map[i][y])
		{
			if (t->map[i][y] == 'E')
				t->e += 1;
			if (t->map[i][y] == 'P')
				t->p += 1;
			if (t->map[i][y] == 'C')
				t->c += 1;
			if (check_item(t->map[i][y]) == 1)
				return (1);
			y++;
		}
		i++;
	}
	if (t->p != 1 || t->e != 1 || t->c < 1)
		return (1);
	else
		return (0);
}

int	check_rect(t_map *t)
{
	int	index;
	int	i;
	int	y;

	index = t->xmax - 1;
	i = 0;
	while (t->map[i])
	{
		y = 0;
		while (t->map[i][y])
		{
			if (t->map[i][y] == '\n')
			{
				if (y != index)
					return (1);
			}
			y++;
		}
		i++;
	}
	if (t->xmax - 1 == t->ymax)
		return (1);
	return (0);
}
