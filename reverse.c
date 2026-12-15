/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajenah <ajenah@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 22:13:58 by ajenah            #+#    #+#             */
/*   Updated: 2026/12/03 22:17:12 by ajenah           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_reverse_one(t_stack **stack_p)
{
	t_stack	*prev;
	t_stack	*last;

	if (!stack_p || !*stack_p || !(*stack_p)->next)
		return ;
	prev = NULL;
	last = *stack_p;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	prev->next = NULL;
	last->next = *stack_p;
	*stack_p = last;
}

void	ft_reverse(t_stack **stack_a, t_stack **stack_b)
{
	ft_reverse_one(stack_a);
	ft_reverse_one(stack_b);
}

void	rra(t_stack **stack_a, t_bench *bench)
{
	ft_reverse(stack_a, NULL);
	write(1, "rra\n", 4);
	bench->ops[8] += 1;
	bench->total_ops += 1;
}

void	rrb(t_stack **stack_b, t_bench *bench)
{
	ft_reverse(NULL, stack_b);
	write(1, "rrb\n", 4);
	bench->ops[9] += 1;
	bench->total_ops += 1;
}

void	rrr(t_stack **stack_a, t_stack **stack_b, t_bench *bench)
{
	ft_reverse(stack_a, stack_b);
	write(1, "rrr\n", 4);
	bench->ops[10] += 1;
	bench->total_ops += 1;
}
