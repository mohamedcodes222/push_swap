/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 19:27:34 by moait-mo          #+#    #+#             */
/*   Updated: 2026/11/28 05:51:32 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "get_next_line.h"

char	*ft_strchr(const char *s, int c)
{
	int	i;

	if (!s)
		return (NULL);
	i = 0;
	while (s[i])
	{
		if ((unsigned char)s[i] == (unsigned char)c)
			return ((char *) s + i);
		i ++;
	}
	if (s[i] == c)
		return ((char *) s + i);
	return (NULL);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*result;
	size_t	resultlen;

	if (!s2)
		return (NULL);
	resultlen = ft_strlen2((char *)s1, '\0') + ft_strlen2((char *)s2, '\0');
	result = malloc(resultlen + 1);
	if (result == NULL)
		return (NULL);
	result[0] = '\0';
	ft_strlcpy(result, s1, resultlen + 1);
	free((char *)s1);
	ft_strlcat(result, s2, resultlen + 1);
	return (result);
}

size_t	ft_strlen2(const char *str, char c)
{
	size_t	len;

	if (!str)
		return (0);
	len = 0;
	while (str[len] != c || str[len])
		len++;
	return (len);
}

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;

	i = 0;
	if (!dst || !src)
		return (ft_strlen2((char *)src, '\0'));
	if (size <= 0)
		return (ft_strlen2((char *)src, '\0'));
	while (i < size - 1 && src[i])
	{
		dst[i] = src[i];
		i ++;
	}
	dst[i] = '\0';
	return (ft_strlen2((char *)src, '\0'));
}

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;
	size_t	srcsize;
	size_t	dstlen;

	if (!dst || !src)
		return (0);
	dstlen = ft_strlen2(dst, '\0');
	i = dstlen;
	j = 0;
	if (size <= dstlen)
		return (size + ft_strlen2((char *)src, '\0'));
	while (size - 1 > i && src[j])
	{
		dst[i] = src[j];
		i ++;
		j ++;
	}
	dst[i] = '\0';
	srcsize = ft_strlen2((char *)src, '\0');
	return (srcsize + dstlen);
}
