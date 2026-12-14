/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 09:14:36 by moait-mo          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/14 08:22:40 by moait-mo         ###   ########.fr       */
=======
/*   Updated: 2026/12/13 15:08:03 by ajenah           ###   ########.fr       */
>>>>>>> refs/remotes/origin/main
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

int	count_bits(t_stack *a)
{
	int	big;
	int	iterations;

	iterations = 0;
	big = 0;
	while (a)
	{
		if (a->content > big)
			big = a->content;
		a = a->next;
	}
	while (big)
	{
		big = big / 2;
		iterations ++;
	}
	return (iterations);
}
void	complex_radix(t_stack **a, t_stack **b, t_bench *bench)
{
	size_t	iterations;
	size_t	i;
	size_t	j;
	size_t	sizea;

	i = 0;
	iterations = count_bits(*a);
	indexing(*a);
	sizea = ft_stacksize(*a);
	while (i < iterations)
	{
		j = 0;
		while (j < sizea)
		{
			if ((*a)->index >> i & 1)
<<<<<<< HEAD
			{
				ra(a);
				write(1, "ra\n", 3);
			}
			else
			{
				pb(b, a);
				write(1, "pb\n", 3);
			}
			j ++;
		}
		while (*b)
		{
			pa(a, b);
			write(1, "pa\n", 3);
		}
=======
				ra(a, bench);
			else
				pb(b, a, bench);
			j ++;
		}
		while (*b)
			pa(a, b, bench);
>>>>>>> refs/remotes/origin/main
		i ++;
	}
	bench->strategy = "Complex / O(n log n)\n";
}
