/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 10:19:34 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/16 15:25:19 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

int	is_sorted(t_stack *a)
{
	while (a && a->next)
	{
		if (a->content > a->next->content)
			return (0);
		a = a->next;
	}
	return (1);
}

static size_t	find_min_pos(t_stack *cur)
{
	int		min;
	size_t	pos;
	size_t	i;

	min = cur->content;
	pos = 0;
	i = 0;
	while (cur)
	{
		if (cur->content < min)
		{
			min = cur->content;
			pos = i;
		}
		cur = cur->next;
		i++;
	}
	return (pos);
}

static void	move_to_top(t_stack **a, size_t pos, size_t size, t_bench *bench)
{
	if (pos <= size - pos)
	{
		while (pos-- > 0)
		{
			ra(a);
			bench->total_ops++;
			write(1, "ra\n", 3);
		}
			
	}
	else
	{
		while (pos++ < size)
		{
			rra(a);
			bench->total_ops++;
			write(1, "rra\n", 4);
		}
			

	}
}

void	simple_selection(t_stack **a, t_stack **b, t_bench *bench)
{
	size_t	size;

	bench->strategy = "Simple";
	bench->formula = "O(n²)";
	if (is_sorted(*a))
		return ;
	size = ft_stacksize(*a);
	while (size > 0)
	{
		move_to_top(a, find_min_pos(*a), size, bench);
		pb(a, b);
		bench->total_ops++;
		write(1, "pb\n", 3);
		size--;
	}
	while (*b)
	{
		pa(b, a);
		bench->total_ops++;
		write(1, "pa\n", 3);
	}
	bench->strategy = "Simple";
	bench->formula =  "O(n²)";
}
