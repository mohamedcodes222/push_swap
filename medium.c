/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 15:00:49 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/16 16:03:05 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"
void	first_sort(t_stack **a, t_stack **b, t_bench *bench)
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
				pb(a, b, bench);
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

	if (is_sorted(*a))
		return ;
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
				pb(a, b, bench);
<<<<<<< HEAD
=======
				write(1, "pb\n", 3);
>>>>>>> a621b48778698b5a00b7059bd04e96246dfff233
			}
			else
			{
				ra(a, bench);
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
		pa(b, a, bench);
<<<<<<< HEAD
=======
		write(1, "pa\n", 3);
>>>>>>> a621b48778698b5a00b7059bd04e96246dfff233
		i ++;
	}
	simple_selection(a, b, bench);
	bench->strategy = "Medium";
	bench->formula = "O(n√n)";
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
