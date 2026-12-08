/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 10:19:34 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/08 08:52:48 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"
#include <stdio.h>

int	shortest_rotation_r(t_stack *a, t_stack *b, int sizeb)
{
	int	i;

	i = 0;
	sizeb = sizeb / 2;
	while (a->content < b->content && sizeb)
	{
		sizeb --;
		b = b->next;
	}
	if (sizeb == 0)
		return (0);
	return (1);
}

void	simple_insertion(t_stack **a, t_stack **b, t_bench *bench)
{
	size_t	sizea;
	int	i;
	int	j;
	size_t	sizeb;
	int	rb1;

	j = 0;
	i = 0;
	sizea = ft_stacksize(*a);
	indexing(*a);
	bench->strategy = "Simple / O(n n)" ;//malloc(17 + 1);
	if (bench->strategy == NULL)
		return;
	while (i < sizea)
	{
		sizeb = ft_stacksize(*b);
		if (*b == NULL)
		{
			pb(b,a);
			i++;
			continue ;
		}
		rb1 = shortest_rotation_r(*a, *b, sizeb);
		if ((*a)->content < (*b)->content)
		{
		while (a && j < sizeb && (*a)->index < (*b)->index)
		{
			if (rb1 == 0)
				break ;
			rb(b);
			j++;
		}
		while (a && j < sizeb && (*a)->index - 1 > (*b)->index)
		{
			if (rb1 == 1)
				break ;
			rrb(b);
			j++;
		}
		}
		pb(b,a);
		while (j > 0)
		{
			if (rb1)
				rrb(b);
			else
				rb(b);
			j--;
		}
		i++;
	}
	while (*b)
		pa(a, b);
}
