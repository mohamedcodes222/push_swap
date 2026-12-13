/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 10:19:34 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/13 11:20:46 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"
#include <stdio.h>


int	shortest_rotation(t_stack *a, size_t sizea, int index)
{
	if (sizea % 2 == 1)
		sizea ++;
	sizea = sizea / 2;
	while ( sizea && a->index != index)
	{
		sizea --;
		a = a->next;
	}
	if (sizea == 0)
		return (0);
	return (1);
}

void	simple_selection(t_stack **a, t_stack **b)
{
	int	ra1;
	size_t	i;
	size_t	total;

	i = 0;
	indexing(*a);
	total = ft_stacksize(*a);
	while (i < total)
	{
		ra1 = shortest_rotation(*a, ft_stacksize(*a), i);
		while ((*a)->index != (int)i)
		{
			if (ra1 == 1)
				ra(a);
			else
				rra(a);
		}
		pb(b, a);
		i ++;
	}
	while (*b)
		pa(a, b);
}
