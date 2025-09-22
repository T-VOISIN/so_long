/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/21 16:07:01 by tvoisin           #+#    #+#             */
/*   Updated: 2025/03/18 11:05:02 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H
# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>
# include "../minilibx-linux/mlx_int.h"
# include "../minilibx-linux/mlx.h"
# include "../printf/ft_printf.h"
# include <X11/X.h>
# include <X11/keysym.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 3
# endif

typedef struct data_s
{
	int		acn;
	char	lmouv;
}	t_data;

typedef struct ig_s
{
	char	*player;
	char	*wall;
	char	*coin;
	char	*exit;
	char	*floor;
	int		w;
	int		h;
	void	*mlx;
	void	*ww;
	int		xp;
	int		yp;
}			t_ig;

typedef struct error_s
{
	int	tcoin;
	int	tend;
}	t_error;

typedef struct map_s
{
	char	**map;
	int		xmax;
	int		ymax;
	int		coin;
	int		tcoin;
	int		e;
	int		p;
	int		c;
	t_ig	d;
	t_data	data;
	t_error	error;
}			t_map;

/* TOOL */
void		ft_putstr_fd(char *s, int fd);
int			ft_strncmp(const char *s1, const char *s2, size_t n);
char		*ft_strdup(const char *s);
void		free_map(char **map);
size_t		ft_strlen(const char *str);
int			free_all(t_map *t);

/* FILE */

int			check_file1(char *av);
int			check_format(char *av);

/* SPLIT */
void		*ft_freesplit( char **dest, size_t len);
int			check_word(char *str, char c);
char		**cpy_split(char **dest, const char *str, char c);
char		**ft_split(char const *str, char c);

/* GNL */

char		*error_free(char *str, char *buff, char *buffer);
char		*get_next_line(int fd);
int			check_c(char *str);
char		*ft_strjoin(char *s1, char *s2);
char		*find_next_line(char *buffer);
char		*ft_get_full_line(int fd, char *buff);
char		*print_line(char *buffer);
void		*ft_calloc(size_t count, size_t size);
char		*ft_free_join(char *s1, char *s2);

/* ERROR */

int			check_error(t_map *t);
int			check_wall(t_map *t);
int			check_rect(t_map *t);
int			check_content(t_map *t);
int			check_item(char c);
int			check_travel_txt(char **map, int y, int x, t_map *t);
int			check_init_travel_coin(char **temp, int y, int x, t_map *t);
void		check_travel_2(char **map, int y, int x, t_map *t);

/* image */

int			test(t_map *t);
void		init_xpm(t_map *t);
char		*return_filename(char content, t_map *t);
void		mouv_left(t_map *t);
void		mouv_right(t_map *t);
void		mouv_down(t_map *t);
void		mouv_up(t_map *t);
void		all_mouv(t_map *t, int x, int y, void *ig);
void		first_mouv(t_map *t, int x, int y, void *ig);
int			first_window(t_map *t);

#endif