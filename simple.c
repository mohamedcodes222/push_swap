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

static int	is_sorted(t_stack *a)
{
	while (a && a->next)
	{
		if (a->content > a->next->content)
			return (0);
		a = a->next;
	}
	return (1);
}

void	simple_insertion(t_stack **a, t_stack **b, t_bench *bench)
{
	size_t	size;
	size_t	pos;
	size_t	i;
	t_stack	*cur;
	t_stack	*min;

	if (is_sorted(*a))
		return ;
	size = ft_stacksize(*a);
	while (size > 0)
	{
		cur = *a;
		min = cur;
		i = 0;
		pos = 0;
		while (cur)
		{
			if (cur->content < min->content)
			{
				min = cur;
				pos = i;
			}
			cur = cur->next;
			i++;
		}
		i = 0;
		if (pos <= size / 2)
		{
			while (i++ < pos)
				ra(a, bench);
		}
		else
		{
			i = size - pos;
			while (i-- > 0)
				rra(a, bench);
		}
		pb(a, b, bench);
		size--;
	}
	while (*b)
		pa(b, a, bench);
}
