/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_file.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/12 16:39:45 by tvoisin           #+#    #+#             */
/*   Updated: 2025/03/18 11:08:34 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

int	check_file1(char *av)
{
	int	fd;

	if (check_format(av) == 1)
		return (1);
	fd = open("xpm/wall.xpm", O_RDONLY);
	if (fd == -1)
		return (1);
	close (fd);
	fd = open("xpm/coin.xpm", O_RDONLY);
	if (fd == -1)
		return (1);
	close (fd);
	fd = open("xpm/exit.xpm", O_RDONLY);
	if (fd == -1)
		return (1);
	close (fd);
	fd = open("xpm/floor.xpm", O_RDONLY);
	if (fd == -1)
		return (1);
	close (fd);
	fd = open("xpm/player.xpm", O_RDONLY);
	if (fd == -1)
		return (1);
	close (fd);
	return (0);
}

int	check_format(char *av)
{
	size_t	len;

	len = ft_strlen(av);
	if (av[len - 1] != 'r')
		return (1);
	else if (av[len - 2] != 'e')
		return (1);
	else if (av[len - 3] != 'b')
		return (1);
	else if (av[len - 4] != '.')
		return (1);
	else
		return (0);
}
