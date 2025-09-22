/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_image.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 14:45:42 by tvoisin           #+#    #+#             */
/*   Updated: 2025/03/18 10:52:47 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

char	*return_filename(char content, t_map *t)
{
	if (content == '1')
		return (t->d.wall);
	if (content == 'C')
		return (t->d.coin);
	if (content == 'E')
		return (t->d.exit);
	if (content == '0')
		return (t->d.floor);
	else
		return (t->d.player);
}

int	free_all(t_map *t)
{
	if (t->d.mlx && t->d.ww)
		mlx_destroy_window(t->d.mlx, t->d.ww);
	if (t->d.mlx)
		mlx_destroy_display(t->d.mlx);
	t->d.ww = NULL;
	free_map(t->map);
	free(t->d.mlx);
	free(t);
	exit (0);
	return (0);
}

int	check_mouv(int keycode, t_map *t)
{
	int	m;

	m = t->e;
	if (keycode == 119)
		mouv_up(t);
	if (keycode == 97)
		mouv_left(t);
	if (keycode == 115)
		mouv_down(t);
	if (keycode == 100)
		mouv_right(t);
	if (m != t->e)
		ft_printf("nombre de déplacement : %d\n", t->e -1);
	if (keycode == 65307 || (t->data.acn == t->coin && t->data.lmouv == 'E'))
	{
		free_all(t);
	}
	return (0);
}

int	first_window(t_map *t)
{
	void	*image;
	char	*file;
	int		i;
	int		y;

	i = 0;
	while (t->map[i])
	{
		y = 0;
		while (t->map[i][y])
		{
			if (t->map[i][y] == '\n')
				break ;
			file = return_filename(t->map[i][y], t);
			image = mlx_xpm_file_to_image(t->d.mlx, file, &t->d.w, &t->d.h);
			mlx_put_image_to_window(t->d.mlx, t->d.ww, image, y * 50, i * 50);
			mlx_destroy_image (t->d.mlx, image);
			y++;
		}
		i++;
	}
	return (0);
}

int	test(t_map *t)
{
	init_xpm(t);
	t->d.mlx = mlx_init();
	if (!t->d.mlx)
		return (free_all(t));
	t->d.ww = mlx_new_window(t->d.mlx, (t->xmax - 1) * 50, t->ymax * 50, "so");
	if (!t->d.ww)
		return (free_all(t));
	if (first_window(t) == 1)
		return (free_all(t));
	t->data.lmouv = '0';
	t->data.acn = 0;
	mlx_key_hook(t->d.ww, check_mouv, t);
	mlx_hook(t->d.ww, 17, 0, free_all, t);
	mlx_loop(t->d.mlx);
	return (0);
}
