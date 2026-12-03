/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 15:00:49 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/03 17:09:58 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	ft_medium(t_stack **a, t_stack **b)
{
	int	min;
	int	max;
	int	sizea;
	t_stack	*tmpa;
	int	i;
	size_t chunk;

	i = 0;
	sizea = ft_stacksize(*a);
	min = 0;
	chunk = ft_stack_sqrt(sizea, sizea);
	max = chunk - 1;
	indexing(*a);
	while (max < sizea)
	{
		while (i < sizea)
		{
			if ((*a)->index >= min && (*a)->index <= max)
				pb(b, a);
			else
				ra(a);
			i ++;
		}
		sizea = ft_stacksize(*a);
		min = max + 1;
		max = max + chunk;
	}
	ft_printstack(*b);
	i = 0;
	while (i < sizea)
	{
		pa(a, b);
		i ++;
	}
	ft_printstack(*a);
//	simple_insertion(a, b);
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
