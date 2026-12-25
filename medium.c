/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 15:00:49 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/24 15:31:12 by ajenah           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_chunks(t_stack **a, t_stack **b, t_bench *bench, t_chunk *c)
{
	if ((*a)->index >= c->min && (*a)->index <= c->max)
	{
		pb(a, b);
		bench->ops[4]++;
		write(1, "pb\n", 3);
	}
	else
	{
		ra(a);
		bench->ops[5]++;
		write(1, "ra\n", 3);
	}
	c->i--;
}

static void	return_chunks(t_stack **a, t_stack **b, t_bench *bench)
{
	while (*b)
	{
		pa(b, a);
		bench->ops[3]++;
		write(1, "pa\n", 3);
	}
}

static void	sort_chunks(t_stack **a, t_stack **b, t_bench *bench, t_chunk *c)
{
	while (c->max > 0)
	{
		while (c->i)
			push_chunks(a, b, bench, c);
		c->i = ft_stacksize(*a);
		c->min -= c->chunk;
		c->max -= c->chunk;
	}
}

void	ft_medium(t_stack **a, t_stack **b, t_bench *bench)
{
	t_chunk	c;
	int		sizea;

	if (is_sorted(*a))
		return ;
	sizea = ft_stacksize(*a);
	c.i = sizea;
	c.chunk = ft_stack_sqrt(sizea, sizea);
	c.min = sizea - c.chunk;
	c.max = sizea - 1;
	indexing(*a);
	sort_chunks(a, b, bench, &c);
	return_chunks(a, b, bench);
	simple_selection(a, b, bench);
	bench->strategy = "Medium";
	bench->formula = "O(n√n)";
}
