/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/19 17:03:12 by tvoisin           #+#    #+#             */
/*   Updated: 2025/02/05 17:41:41 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

char	*error_free(char *str, char *buff, char *buffer)
{
	free(buff);
	free(buffer);
	free(str);
	return (NULL);
}

void	*ft_calloc(size_t count, size_t size)
{
	void	*dest;
	size_t	len;
	size_t	n;

	if (count == 0 || size == 0)
		return (NULL);
	if (count > ((size_t)-1 / size))
		return (NULL);
	len = count * size;
	dest = malloc(sizeof(void *) * len);
	if (!dest)
		return (NULL);
	n = 0;
	while (n < len)
	{
		*(char *)(dest + n) = 0;
		n++;
	}
	return (dest);
}

int	check_c(char *str)
{
	size_t	i;

	i = 0;
	while (str[i] && str[i] != '\n')
		i++;
	if (i != ft_strlen(str))
		return (1);
	else
		return (0);
}

char	*ft_strjoin(char *s1, char *s2)
{
	char	*dest;
	int		i;
	int		y;

	if (!s1 || !s2)
		return (NULL);
	dest = ft_calloc ((ft_strlen(s1) + ft_strlen(s2) + 1), sizeof (char));
	if (!dest)
		return (NULL);
	i = 0;
	while (s1[i])
	{
		dest[i] = s1[i];
		i++;
	}
	y = 0;
	while (s2[y])
	{
		dest[i + y] = s2[y];
		y++;
	}
	dest[i + y] = '\0';
	return (dest);
}

size_t	ft_strlen(const char *str)
{
	int	c;

	if (!str)
		return (-1);
	c = 0;
	while (str[c])
		c++;
	return (c);
}
