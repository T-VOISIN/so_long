/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tool_moov.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/21 14:13:07 by tvoisin           #+#    #+#             */
/*   Updated: 2025/02/21 14:13:20 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

void	all_mouv(t_map *t, int x, int y, void *ig)
{
	mlx_put_image_to_window(t->d.mlx, t->d.ww, ig, x, y);
}

void	first_mouv(t_map *t, int x, int y, void *ig)
{
	mlx_put_image_to_window(t->d.mlx, t->d.ww, ig, x, y);
}
