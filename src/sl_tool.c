/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sl_tool.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/23 14:08:57 by tvoisin           #+#    #+#             */
/*   Updated: 2025/02/25 10:09:37 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

void	ft_putstr_fd(char *s, int fd)
{
	int	i;

	i = 0;
	while (s[i])
	{
		write(fd, &s[i], 1);
		i++;
	}
}

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n && s1[i] && s2[i])
	{
		if (*(char *)(s1 + i) != *(char *)(s2 + i))
			break ;
		i++;
	}
	if (i < n)
		return (*(unsigned char *)(s1 + i) - *(unsigned char *)(s2 + i));
	return (0);
}

void	free_map(char **map)
{
	int	i;

	if (!map)
		return ;
	i = 0;
	while (map[i])
	{
		if (map[i])
			free(map[i]);
		map[i] = NULL;
		i++;
	}
	free(map);
}

char	*ft_strdup(const char *s)
{
	char		*dest;
	size_t		i;
	size_t		len;

	len = ft_strlen(s);
	dest = malloc(sizeof (char) * (len + 1));
	if (!dest)
		return (0);
	i = 0;
	while (i < len)
	{
		dest[i] = s[i];
		i++;
	}
	dest[len] = '\0';
	return (dest);
}

void	init_xpm(t_map *t)
{
	t->d.player = "xpm/player.xpm";
	t->d.coin = "xpm/coin.xpm";
	t->d.wall = "xpm/wall.xpm";
	t->d.exit = "xpm/exit.xpm";
	t->d.h = 50;
	t->d.w = 50;
	t->d.floor = "xpm/floor.xpm";
}
