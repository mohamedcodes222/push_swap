/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   smal.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/26 17:59:40 by username         #+#    #+#              */
/*   Updated: 2026/12/26 18:09:13 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    fill_bench(t_bench *bench, t_flags flag)
{
    if (flag.algo == simple)
    {
        bench->strategy = "Simple";
        bench->formula = " O(n²)";
    }
    else if (flag.algo == medium)
    {
        bench->strategy = "Medium";
        bench->formula = " O(n√n)";
    }
    else if (flag.algo == complex)
    {
        bench->strategy = "Complex";
        bench->formula = " O(n log n)";
    }
    else if (flag.algo == adaptive || flag.algo == none)
    {
        bench->strategy = "Adaptive ";
        bench->formula = " O(n²)";
    }
}

size_t	small_min_pos(t_stack *a)
{
	size_t	pos;
	size_t	min_pos;
	int		min;

	pos = 0;
	min_pos = 0;
	min = a->index;
	while (a)
	{
		if (a->index < min)
		{
			min = a->index;
			min_pos = pos;
		}
		a = a->next;
		pos++;
	}
	return (min_pos);
}

void	small_move_min(t_stack **a, size_t pos,
	size_t	size, t_bench *bench)
{
	if (pos <= size - pos)
	{
		while (pos > 0)
		{
			small_ra(a, bench);
			pos--;
		}
	}
	else
	{
		while (pos < size)
		{
			small_rra(a, bench);
			pos++;
		}
	}
}

static void	small_sort_three(t_stack **a, t_bench *bench)
{
	int	first;
	int	second;
	int	third;

	first = (*a)->index;
	second = (*a)->next->index;
	third = (*a)->next->next->index;
	if (first > second && second < third && first < third)
		small_sa(a, bench);
	else if (first > second && second > third)
	{
		small_sa(a, bench);
		small_rra(a, bench);
	}
	else if (first > second && first > third && second < third)
		small_ra(a, bench);
	else if (first < second && first > third)
		small_rra(a, bench);
	else if (first < second && second > third)
	{
		small_sa(a, bench);
		small_ra(a, bench);
	}
}

void	small_sort(t_stack **a, t_stack **b, t_bench *bench, t_flags flag)
{
	size_t	size;
	size_t	pos;

    fill_bench(bench, flag);
	if (is_sorted(*a))
		return ;
	indexing(*a);
	size = ft_stacksize(*a);
	if (size == 2)
	{
		if ((*a)->index > (*a)->next->index)
			small_sa(a, bench);
		return ;
	}
	while (size > 3)
	{
		pos = small_min_pos(*a);
		small_move_min(a, pos, size, bench);
		small_pb(a, b, bench);
		size--;
	}
	small_sort_three(a, bench);
	while (*b)
		small_pa(b, a, bench);
}

