/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvoisin <tvoisin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/22 10:10:00 by tvoisin           #+#    #+#             */
/*   Updated: 2025/02/05 15:50:42 by tvoisin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

char	*ft_free_join(char *s1, char *s2)
{
	char	*dest;

	dest = ft_strjoin(s1, s2);
	if (s1)
		free(s1);
	return (dest);
}

char	*find_next_line(char *buffer)
{
	size_t		i;
	size_t		y;
	char		*dest;

	y = 0;
	while (buffer[y] && buffer[y] != '\n')
		y++;
	if (!buffer[y])
	{
		free(buffer);
		return (NULL);
	}
	i = ft_strlen(buffer) - y + 1;
	dest = ft_calloc (i, sizeof(char));
	if (!dest)
		return (free (buffer), NULL);
	y++;
	i = 0;
	while (buffer[i + y])
	{
		dest[i] = buffer[i + y];
		i++;
	}
	free(buffer);
	return (dest);
}

char	*ft_get_full_line(int fd, char *buff)
{
	ssize_t	bytes_read;
	char	*str;
	char	*buffer;

	str = ft_calloc ((BUFFER_SIZE + 1), sizeof(char));
	buffer = ft_calloc ((BUFFER_SIZE + 1), sizeof(char));
	if ((!str || !buffer))
		return (error_free(str, buffer, buff));
	if (buff)
		str = ft_free_join(str, buff);
	bytes_read = 1;
	while (bytes_read > 0)
	{
		bytes_read = read(fd, buffer, BUFFER_SIZE);
		if (bytes_read == -1)
			return (error_free(str, buff, buffer));
		buffer[bytes_read] = '\0';
		str = ft_free_join(str, buffer);
		if (check_c(buffer))
			break ;
	}
	free(buff);
	free(buffer);
	return (str);
}

char	*print_line(char *buffer)
{
	int		i;
	char	*dest;

	i = 0;
	if (!buffer[i])
		return (NULL);
	while (buffer[i] != '\n' && buffer[i])
		i++;
	if (buffer[i] && buffer[i] == '\n')
		i++;
	dest = ft_calloc (i + 1, sizeof(char));
	if (!dest)
		return (NULL);
	i = 0;
	while (buffer[i] && buffer[i] != '\n')
	{
		dest[i] = buffer[i];
		i++;
	}
	if (buffer[i] && buffer[i] == '\n')
		dest[i] = '\n';
	return (dest);
}

char	*get_next_line(int fd)
{
	char		*str;
	static char	*buffer;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	buffer = ft_get_full_line(fd, buffer);
	if (!buffer)
		return (NULL);
	str = print_line(buffer);
	buffer = find_next_line(buffer);
	return (str);
}
