/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/06 16:06:49 by tvoisin           #+#    #+#             */
/*   Updated: 2025/03/18 11:08:47 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

int	find_len(int fd)
{
	int		cpt;
	char	*str;

	cpt = 0;
	str = get_next_line(fd);
	while (str)
	{
		cpt++;
		free(str);
		str = get_next_line(fd);
	}
	free(str);
	close (fd);
	return (cpt);
}

void	read_map(t_map *t, char *av, int z)
{
	int		fd;
	char	*str;
	int		i;

	fd = open (av, O_RDONLY);
	t->map = malloc(sizeof(char *) * (z + 1));
	if (!t->map)
		return ;
	i = 0;
	str = get_next_line(fd);
	while (str)
	{
		t->map[i] = ft_strdup(str);
		free (str);
		str = get_next_line(fd);
		i++;
	}
	t->map[i] = NULL;
	close (fd);
	t->ymax = i;
	t->xmax = ft_strlen(t->map[0]);
}

void	init_map(t_map *t)
{
	int	i;
	int	z;
	int	y;

	i = 0;
	z = 0;
	t->coin = 0;
	while (t->map[i])
	{
		y = 0;
		while (t->map[i][y])
		{
			if (t->map[i][y] == 'C')
				t->coin = t->coin + 1;
			if (t->map[i][y] == 'P')
			{
				t->d.xp = y;
				t->d.yp = i;
			}
			y++;
			z++;
		}
		i++;
	}
}

int	main(int ac, char **av)
{
	t_map	*t;
	int		fd;
	int		z;

	if (ac != 2 || check_file1(av[1]) == 1)
		return (1);
	fd = open (av[1], O_RDONLY);
	if (fd < 0)
		return (1);
	t = malloc (sizeof(t_map));
	if (!t)
		return (1);
	z = find_len(fd);
	read_map(t, av[1], z);
	init_map(t);
	if (check_error(t) == 1)
	{
		free_map (t->map);
		free(t);
		return (1);
	}
	if (test(t) == 1)
		return (1);
	return (0);
}
