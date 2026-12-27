/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajenah <ajenah@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
<<<<<<< HEAD
/*   Created: 2026/12/24 15:04:37 by ajenah            #+#    #+#             */
/*   Updated: 2026/12/24 15:04:48 by ajenah           ###   ########.fr       */
=======
/*   Created: 2026/12/23 13:49:29 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/23 13:49:39 by moait-mo         ###   ########.fr       */
>>>>>>> ad2ea71 (add smal sort for 3 element and 5 element)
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
		if (a->index > big)
			big = a->index;
		a = a->next;
	}
	while (big)
	{
		big = big / 2;
		iterations++;
	}
	return (iterations);
}

static void	radix_operation(t_stack **a, t_stack **b,
		t_bench *bench, size_t i)
{
	if ((*a)->index >> i & 1)
	{
		ra(a);
		bench->ops[5]++;
		write(1, "ra\n", 3);
	}
	else
	{
		pb(a, b);
		bench->ops[4]++;
		write(1, "pb\n", 3);
	}
}

static void	radix_return(t_stack **a, t_stack **b, t_bench *bench)
{
	while (*b)
	{
		pa(b, a);
		bench->ops[3]++;
		write(1, "pa\n", 3);
	}
}

void	complex_radix(t_stack **a, t_stack **b, t_bench *bench)
{
	size_t	iterations;
	size_t	i;
	size_t	j;
	size_t	sizea;

	i = 0;
	if (is_sorted(*a))
		return ;
	indexing(*a);
	iterations = count_bits(*a);
	sizea = ft_stacksize(*a);
	while (i < iterations)
	{
		j = 0;
		bench->strategy = "Complex";
		bench->formula = "O(n log n)";
		while (j < sizea)
		{
			radix_operation(a, b, bench, i);
			j++;
		}
		radix_return(a, b, bench);
		i++;
	}
}
