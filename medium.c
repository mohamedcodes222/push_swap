/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 15:00:49 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/20 19:23:04 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "checker.h"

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
			{
				pb(b, a);
				bench->ops[4]++;
				write(1, "pa\n", 3);
			}
			else
			{
				ra(a);
				bench->ops[5]++;
				write(1, "ra\n", 3);
			}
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
			i --;
		}
		i = ft_stacksize(*a);
		min = min - chunk;
		max = max - chunk;
	}
	i = 0;
	while (*b)
	{
		pa(b, a);
		bench->ops[3]++;
		write(1, "pa\n", 3);
		i ++;
	}
	simple_selection(a, b, bench);
	bench->strategy = "Medium";
	bench->formula = "O(n√n)";
}
