/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 10:31:39 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/22 18:22:02 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

static char	*fill_string(int *arr, int size, int sign)
{
	int		j;
	char	*result;

	j = 0;
	result = (char *)malloc(sizeof(char) * size + sign + 1);
	if (result == NULL)
		return (NULL);
	if (sign == 1)
	{
		result[j] = '-';
		j ++;
	}
	size --;
	while (size >= 0)
	{
		result[j] = arr[size] + '0';
		j ++;
		size --;
	}
	result[j] = '\0';
	return (result);
}

static int	is_zero(char **result, int n)
{
	if (n == 0)
	{
		*result = malloc(2);
		if (*result == NULL)
			return (1);
		(*result)[0] = '0';
		(*result)[1] = '\0';
		return (1);
	}
	return (0);
}

char	*ft_itoa(int n)
{
	int				i;
	long			nb;
	int				arr[11];
	char			*result;
	int				sign;

	nb = n;
	sign = 0;
	i = 0;
	if (nb < 0)
	{
		sign = 1;
		nb = nb * -1;
	}
	if (is_zero(&result, n))
		return (result);
	while (nb > 0)
	{
		arr[i] = nb % 10;
		nb = nb / 10;
		i ++;
	}
	return (fill_string(arr, i, sign));
}

