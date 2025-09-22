/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_error_road.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/06 15:49:11 by tvoisin           #+#    #+#             */
/*   Updated: 2025/02/06 15:56:42 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

void	check_travel_2(char **map, int y, int x, t_map *t)
{
	if (y < 0 || x < 0 || y >= t->ymax || x >= t->xmax || map[y][x] == '1'
			|| map[y][x] == 'V')
		return ;
	if (map[y][x] == 'E' || map[y][x] == 'C')
	{
		if (map[y][x] == 'E')
			t->error.tend += 1;
		if (map[y][x] == 'C')
			t->error.tcoin += 1;
		map[y][x] = 'V';
		return ;
	}
	map[y][x] = 'V';
	check_travel_2(map, y, x - 1, t);
	check_travel_2(map, y + 1, x, t);
	check_travel_2(map, y, x + 1, t);
	check_travel_2(map, y - 1, x, t);
}

int	check_init_travel_coin(char **temp, int y, int x, t_map *t)
{
	t->error.tcoin = 0;
	t->error.tend = 0;
	check_travel_2 (temp, y, x, t);
	if (t->error.tcoin != t->coin || t->error.tend != 1)
	{
		if (t->error.tcoin != t->coin)
			ft_putstr_fd("error : you can't collect all your coin\n", 2);
		if (t->error.tend != 1)
			ft_putstr_fd("error : your road is not correct\n", 2);
		return (1);
	}
	return (0);
}

int	check_travel_txt(char **map, int y, int x, t_map *t)
{
	char	**temp;
	int		i;
	int		w;

	temp = ft_calloc (sizeof(char *), (t->ymax + 1));
	if (!temp)
		return (1);
	i = 0;
	while (map[i])
	{
		temp[i] = ft_strdup(map[i]);
		if (!temp[i])
			free (temp[i]);
		i++;
	}
	w = check_init_travel_coin (temp, y, x, t);
	free_map(temp);
	return (w);
}
