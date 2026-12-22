/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 14:18:06 by moait-mo          #+#    #+#             */
/*   Updated: 2026/11/04 11:13:02 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"
#include <stdio.h>

static void	free_previos(size_t j, char **result)
{
	while (j > 0)
	{
		j --;
		free(result[j]);
	}
	free(result);
}

static int	count_words(char const *s, char c)
{
	size_t	i;
	size_t	words_num;

	i = 0;
	words_num = 0;
	if (s[i] != c && s[i])
		words_num ++;
	while (s[i])
	{
		if (s[i] == c && s[i + 1] != c && s[i + 1])
		{
			words_num ++;
		}
		i ++;
	}
	return (words_num);
}

static int	count_char(char const *s, char c, int *j)
{
	size_t	char_num;

	char_num = 0;
	while (s[*j] == c)
		(*j)++;
	while (s[*j] && s[*j] != c)
	{
		char_num ++;
		(*j)++;
	}
	return (char_num);
}

static char	*fill_result_rev(char const *s, char c, int char_num, int j)
{
	size_t	k;
	char	*result;

	result = ft_calloc(char_num + 1, sizeof(char ));
	if (result == NULL)
		return (NULL);
	k = 0;
	j--;
	char_num--;
	while (j >= 0 && s[j] != c)
	{
		result[char_num] = s[j];
		j--;
		char_num--;
	}
	return (result);
}

char	**ft_split(char const *s, char c)
{
	char	**result;
	int		j;
	int		i;
	int		word_num;
	int		char_num;

	if (!s)
		return (NULL);
	word_num = count_words(s, c);
	j = 0;
	i = 0;
	result = (char **)malloc(sizeof (char *) * (word_num + 1));
	if (result == NULL)
		return (NULL);
	result[word_num] = NULL;
	while (i < word_num)
	{
		char_num = count_char(s, c, &j);
		result[i] = fill_result_rev(s, c, char_num, j);
		if (result[i] == NULL)
			return (free_previos(i, result), NULL);
		i ++;
	}
	return (result);
}
/*
#include <stdio.h>

int	main (void )
{
	const char *s = "abf//c/d";
	char c = '/';

	char ** result = ft_split(s, c);
	int	i = 0;
	while (result[i])
	{
		printf ("%s\n", result[i]);
		i ++;
	}
	i = 0;
	while (result[i])
	{
		free(result[i]);
		i++;
	}
	free(result);
}*/
