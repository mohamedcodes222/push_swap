/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 19:19:06 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/13 19:51:10 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "get_next_line.h"
#include <stdio.h>

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	unsigned int	end;
	char			*dst;
	size_t			i;

	i = 0;
	if (!s)
		return (NULL);
	if (ft_strlen2((char *) s, '\0') < start)
		len = 0;
	else if (ft_strlen2((char *) s, '\0') - (int)start < len)
		len = ft_strlen2((char *) s, '\0') - (int)start;
	dst = (char *) malloc(len + 1);
	if (dst == NULL)
		return (NULL);
	end = start + len;
	while (start < end && s[start]
		&& ft_strlen2((char *) s, '\0') > (size_t)start)
	{
		dst[i] = s[start];
		i ++;
		start ++;
	}
	dst[i] = '\0';
	return (dst);
}

char	*update_stash(char *stash, int read_status)
{
	char	*new_stash;
	int		i;

	i = 0;
	if (!stash)
		return (NULL);
	while (stash[i] != '\n' && stash[i])
		i ++;
	if (stash[i] == '\n')
		i ++;
	if (stash[i] == '\0' && read_status == 0)
	{
		free(stash);
		return (NULL);
	}
	new_stash = malloc(ft_strlen2(&stash[i], '\0') + 1);
	if (!new_stash)
		return (NULL);
	ft_strlcpy(new_stash, &(stash[i]), ft_strlen2(&stash[i], '\0') + 1);
	free (stash);
	return (new_stash);
}

char	*extract_line(char *stash, char *endline)
{
	char	*line;
	char	*substr;
	int		len;

	if (stash[0] == '\0' || stash == NULL)
		return (NULL);
	substr = ft_substr(stash, 0, (endline - stash) + 1);
	if (endline == NULL)
		len = ft_strlen2(stash, '\0');
	else
		len = endline - stash + 1;
	line = malloc(len + 1);
	if (line == NULL)
		return (NULL);
	if (endline)
		ft_strlcpy(line, substr, ft_strlen2(substr, '\0') + 1);
	else
		ft_strlcpy(line, stash, ft_strlen2(stash, '\0') + 1);
	free(substr);
	return (line);
}

int	read_line(int fd, char **stash)
{
	int		read_return;
	char	*buffer;

	buffer = malloc (BUFFER_SIZE + 1);
	if (buffer == NULL)
		return (-1);
	read_return = read(fd, buffer, BUFFER_SIZE);
	if (read_return < 0)
	{
		free(buffer);
		return (read_return);
	}
	else if (read_return == 0)
	{
		free(buffer);
		return (0);
	}
	buffer[read_return] = '\0';
	*stash = ft_strjoin(*stash, buffer);
	free(buffer);
	return (read_return);
}

char	*get_next_line(int fd)
{
	static char	*stash;
	char		*line;
	char		*endline;
	int			read_return;

	line = NULL;
	endline = ft_strchr(stash, '\n');
	read_return = 0;
	while (endline == NULL)
	{
		read_return = read_line(fd, &stash);
		if (read_return == 0)
			break ;
		if (read_return < 0)
			return (NULL);
		endline = ft_strchr(stash, '\n');
	}
	if (!stash)
		return (NULL);
	line = extract_line(stash, endline);
	stash = update_stash(stash, read_return);
	return (line);
}
/*
//run the code and debug.
#include <stdio.h>
#include <fcntl.h>
int main (void )
{
	char *line;
       		line= get_next_line(0);
		printf("%s" ,line);
		free(line);
}*/
