/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 09:14:36 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/07 14:07:10 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

int	count_bits(t_stack *a)
{
	int	big;
	int	iterations;

	iterations = 0;
	big = 0;
	while (a)
	{
		if (a->content > big)
			big = a->content;
		a = a->next;
	}
	while (big)
	{
		big = big / 2;
		iterations ++;
	}
	return (iterations);
}
void	complex_radix(t_stack **a, t_stack **b)
{
	int	bit;
	int	iterations;
	int	i;
	int	j;
	size_t	sizea;

	i = 0;
	iterations = count_bits(*a);
	indexing(*a);
	sizea = ft_stacksize(*a);
	while (i < iterations)
	{
		j = 0;
		while (j < sizea)
		{
			if ((*a)->index >> i & 1)
				ra(a);
			else
				pb(b, a);
			j ++;
		}
		while (*b)
			pa(a, b);
		i ++;
	}
}
