/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 15:00:49 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/08 08:54:36 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	ft_medium(t_stack **a, t_stack **b, t_bench *bench)
{
	int	min;
	int	max;
	int	sizea;
	t_stack	*tmpa;
	int	i;
	size_t chunk;

	sizea = ft_stacksize(*a);
	i = sizea;
	min = 0;
	chunk = ft_stack_sqrt(sizea, sizea);
	max = chunk - 1;
	indexing(*a);
	while (min < sizea)
	{
		while (i)
		{
			if ((*a)->index >= min && (*a)->index <= max)
				pb(b, a);
			else
				ra(a);
			i --;
		}
		i = ft_stacksize(*a);
		min = max + 1;
		max = max + chunk;
	}
	i = 0;
	simple_insertion(b, a, bench);
	while (i < sizea)
	{
		pa(a, b);
		i ++;
	}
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
