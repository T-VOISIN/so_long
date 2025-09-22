/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mouv.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 16:34:55 by tvoisin           #+#    #+#             */
/*   Updated: 2025/02/21 14:42:20 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

void	mouv_up(t_map *t)
{
	void	*ig;
	void	*i1;
	char	*file1;

	file1 = t->d.floor;
	if (t->map[t->d.yp - 1][t->d.xp] != '1')
	{
		if (t->data.lmouv == 'E')
			file1 = t->d.exit;
		if (t->map[t->d.yp - 1][t->d.xp] == 'C')
		{
			t->map[t->d.yp - 1][t->d.xp] = '0';
			t->data.acn += 1;
		}
		ig = mlx_xpm_file_to_image(t->d.mlx, t->d.player, &t->d.w, &t->d.h);
		i1 = mlx_xpm_file_to_image(t->d.mlx, file1, &t->d.w, &t->d.h);
		first_mouv(t, t->d.xp * 50, t->d.yp * 50, i1);
		all_mouv(t, (t->d.xp) * 50, (t->d.yp - 1) * 50, ig);
		mlx_destroy_image (t->d.mlx, i1);
		mlx_destroy_image (t->d.mlx, ig);
		t->data.lmouv = t->map[t->d.yp -1][t->d.xp];
		t->d.yp -= 1;
		t->e += 1;
	}
}

void	mouv_down(t_map *t)
{
	void	*ig;
	void	*i1;
	char	*file1;

	file1 = t->d.floor;
	if (t->map[t->d.yp + 1][t->d.xp] != '1')
	{
		if (t->data.lmouv == 'E')
			file1 = t->d.exit;
		if (t->map[t->d.yp + 1][t->d.xp] == 'C')
		{
			t->data.acn += 1;
			t->map[t->d.yp + 1][t->d.xp] = '0';
		}
		ig = mlx_xpm_file_to_image(t->d.mlx, t->d.player, &t->d.w, &t->d.h);
		i1 = mlx_xpm_file_to_image(t->d.mlx, file1, &t->d.w, &t->d.h);
		first_mouv(t, t->d.xp * 50, t->d.yp * 50, i1);
		all_mouv(t, (t->d.xp) * 50, (t->d.yp + 1) * 50, ig);
		mlx_destroy_image (t->d.mlx, i1);
		mlx_destroy_image (t->d.mlx, ig);
		t->data.lmouv = t->map[t->d.yp + 1][t->d.xp];
		t->d.yp += 1;
		t->e += 1;
	}
}

void	mouv_right(t_map *t)
{
	void	*ig;
	void	*i1;
	char	*file1;

	file1 = t->d.floor;
	if (t->map[t->d.yp][t->d.xp + 1] != '1')
	{
		if (t->data.lmouv == 'E')
			file1 = t->d.exit;
		if (t->map[t->d.yp][t->d.xp + 1] == 'C')
		{
			t->data.acn += 1;
			t->map[t->d.yp][t->d.xp + 1] = '0';
		}
		ig = mlx_xpm_file_to_image(t->d.mlx, t->d.player, &t->d.w, &t->d.h);
		i1 = mlx_xpm_file_to_image(t->d.mlx, file1, &t->d.w, &t->d.h);
		first_mouv(t, t->d.xp * 50, t->d.yp * 50, i1);
		all_mouv(t, (t->d.xp + 1) * 50, (t->d.yp) * 50, ig);
		mlx_destroy_image (t->d.mlx, i1);
		mlx_destroy_image (t->d.mlx, ig);
		t->data.lmouv = t->map[t->d.yp][t->d.xp + 1];
		t->d.xp += 1;
		t->e += 1;
	}
}

void	mouv_left(t_map *t)
{
	void	*ig;
	void	*i1;
	char	*file1;

	file1 = t->d.floor;
	if (t->map[t->d.yp][t->d.xp - 1] != '1')
	{
		if (t->data.lmouv == 'E')
			file1 = t->d.exit;
		if (t->map[t->d.yp][t->d.xp - 1] == 'C')
		{
			t->data.acn += 1;
			t->map[t->d.yp][t->d.xp - 1] = '0';
		}
		ig = mlx_xpm_file_to_image(t->d.mlx, t->d.player, &t->d.w, &t->d.h);
		i1 = mlx_xpm_file_to_image(t->d.mlx, file1, &t->d.w, &t->d.h);
		first_mouv(t, t->d.xp * 50, t->d.yp * 50, i1);
		all_mouv(t, (t->d.xp - 1) * 50, (t->d.yp) * 50, ig);
		mlx_destroy_image (t->d.mlx, i1);
		mlx_destroy_image (t->d.mlx, ig);
		t->data.lmouv = t->map[t->d.yp][t->d.xp - 1];
		t->d.xp -= 1;
		t->e += 1;
	}
}
