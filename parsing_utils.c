/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajenah <ajenah@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 16:44:27 by ajenah            #+#    #+#             */
/*   Updated: 2026/12/23 16:44:30 by ajenah           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <limits.h>

long long	ft_atoll(char *str)
{
	long long	n;
	int			sign;
	int			i;

	n = 0;
	sign = 1;
	i = 0;
	if (str[i] == '-' || str[i] == '+')
		if (str[i++] == '-')
			sign = -1;
	while (str[i])
	{
		n = n * 10 + (str[i++] - '0');
		if (n > (long long)INT_MAX + 1)
			return (((long long)INT_MAX + 2) * sign);
	}
	return (n * sign);
}

int	check_overflow(char *str, int *value)
{
	long long	n;

	n = ft_atoll(str);
	if (n > INT_MAX || n < INT_MIN)
		return (0);
	*value = (int)n;
	return (1);
}

int	check_duplecate(t_stack *stack, size_t si)
{
	t_stack	*current;
	t_stack	*next;
	size_t	i;
	size_t	j;

	i = 0;
	current = stack;
	while (current && i < si)
	{
		next = current->next;
		j = i + 1;
		while (next && j < si)
		{
			if (current->content == next->content)
				return (1);
			next = next->next;
			j++;
		}
		current = current->next;
		i++;
	}
	return (0);
}
