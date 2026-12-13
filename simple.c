/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 10:19:34 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/13 09:12:34 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"
#include <stdio.h>

int	shortest_rotation_r(t_stack *a, t_stack *b, int sizeb)
{
	int	i;

	i = 0;
	if (sizeb % 2 == 1)
		sizeb ++;
	sizeb = sizeb / 2;
	while (b && a && a->content < b->content && sizeb)
	{
		sizeb --;
		b = b->next;
	}
	if (sizeb == 0)
		return (0);
	return (1);
}

int	smallest_index(t_stack *s)
{
	int	smale;

	smale = s->index;
	while(s)
	{
		if (s->index < smale)
			smale = s->index;
		s = s->next;
	}
	return (smale);
}

int	begest_index(t_stack *s)
{
	int	big;

	big = s->index;
	while(s)
	{
		if (s->index > big)
			big = s->index;
		s = s->next;
	}
	return (big);
}



void	simple_insertion(t_stack **a, t_stack **b, t_bench *bench)
{
	size_t	sizea;
	size_t	i;
	size_t	j;
	size_t	sizeb;
	int	rb1;

	j = 0;
	i = 0;
	sizea = ft_stacksize(*a);
	indexing(*a);
	while (i < sizea)
	{
		sizeb = ft_stacksize(*b);
		if (*b == NULL)
		{
			pb(b,a);
			i++;
			continue ;
		}
		if (*a && (*a)->index > begest_index(*b))
		{
			pb(b, a);
			continue;
		}
		if (*a && (*a)->index < smallest_index(*b))
		{
			pb(b, a);
			rb(b);
			continue;
		}
		rb1 = shortest_rotation_r(*a, *b, sizeb);
		if (*a && (*a)->content < (*b)->content)
		{
		while (a && j < sizeb && (*a)->index < (*b)->index)
		{
			if (rb1 == 0)
			{
				rrb(b);
				j ++;
				break ;
			}
			rb(b);
			j++;
		}
		while (a && j < sizeb && (*a)->index > (*b)->index)
		{
			if (rb1 == 1)
				break ;
			rrb(b);
			j++;
		}
		}
		if (rb1 == 0 && (*a)->index < (*b)->index)
		{
			rb(b);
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
	int	sizea;
	int	total;

	i = 0;
	indexing(*a);
	total = ft_stacksize(*a);
	while (i < total)
	{
		ra1 = shortest_rotation(*a, ft_stacksize(*a), i);
		while ((*a)->index != i)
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
