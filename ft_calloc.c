/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 14:06:29 by moait-mo          #+#    #+#             */
/*   Updated: 2026/10/24 19:03:14 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	char	*byte;
	size_t	i;
	size_t	total;

	i = 0;
	total = nmemb * size;
	if ((size && nmemb != total / size))
		return (NULL);
	byte = malloc(nmemb * size);
	if (byte == NULL)
		return (NULL);
	while (i < nmemb * size)
	{
		byte[i] = 0;
		i ++;
	}
	return (byte);
}
/*
#include <stdio.h>
int	main(void )
{
	int *arr;
	int i;

	arr = ft_calloc(222222222, sizeof(size_t));
	i = 0;
	while (i < 3)
	{
		printf ("%d \n ", arr[i]);
		i ++;
	}
}*/
