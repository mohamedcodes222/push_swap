/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 15:00:49 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/14 08:20:51 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"
void	first_sort(t_stack **a, t_stack **b)
{
	int	min;
	int	max;
	int	sizea;
	int	i;
	size_t chunk;

	sizea = ft_stacksize(*a);
	i = sizea;
	chunk = ft_stack_sqrt(sizea, sizea);
	min = sizea - chunk;
	max = sizea - 1;
	indexing(*a);
	while (max > 0)
	{
		while (i)
		{
			if ((*a)->index >= min && (*a)->index <= max)
				pb(b, a, bench);
			else
				ra(a, bench);
			i --;
		}
		i = ft_stacksize(*a);
		min = min - chunk;
		max = max - chunk;
	}
}
void	ft_medium(t_stack **a, t_stack **b, t_bench *bench)
{
	int	min;
	int	max;
	int	sizea;
	int	i;
	size_t chunk;

	sizea = ft_stacksize(*a);
	i = sizea;
	chunk = ft_stack_sqrt(sizea, sizea);
	min = sizea - chunk;
	max = sizea - 1;
	indexing(*a);
	while (max > 0)
	{
		while (i)
		{
			if ((*a)->index >= min && (*a)->index <= max)
			{
				pb(b, a);
				write(1, "pb\n", 3);
			}
			else
			{
				ra(a);
				write(1, "ra\n", 3);
			}
			i --;
		}
		i = ft_stacksize(*a);
		min = min - chunk;
		max = max - chunk;
	}
	i = 0;
	while (i < sizea)
	{
<<<<<<< HEAD
		pa(a, b);
		write(1, "pa\n", 3);
=======
		pa(a, b, bench);
>>>>>>> refs/remotes/origin/main
		i ++;
	}
	simple_selection(a, b);
	bench->strategy = "Medium / O(n√n)";
}
/*
#include <stdio.h>
int	main(void )
{
	t_stack *a;
	t_stack	*b;	
	t_stack	*new;
	int	i;

	new = NULL;
	b = NULL;
	a = NULL;
	i = 7;
	while (i > 2
	{
		new = ft_stacknew(i);
		ft_stackadd(&a, new);
		i --;
	}
	ft_printstack(a);
	printf("+++++++++++++\n");
	medium(&a, &b);
	ft_printstack(a);
}*/
