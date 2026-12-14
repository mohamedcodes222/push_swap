/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 10:19:34 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/13 16:35:34 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

<<<<<<< HEAD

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
			{
				ra(a);
				write(1, "ra\n", 3);
			}
			else
			{
				rra(a);
				write(1, "rra\n", 4);
			}
		}
		pb(b, a);
		write(1, "pb\n", 3);
		i ++;
	}
	while (*b)
	{
		pa(a, b);
		write(1, "pa\n", 3);
	}

=======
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
>>>>>>> refs/remotes/origin/main
}
