/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajenah <ajenah@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 21:55:13 by ajenah            #+#    #+#             */
/*   Updated: 2026/12/03 21:56:01 by ajenah           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_rotate_one(t_stack **stack_p)
{
	t_stack	*first;
	t_stack	*last;

	if (!stack_p || !*stack_p || !(*stack_p)->next)
		return ;
	first = *stack_p;
	*stack_p = first->next;
	first->next = NULL;
	last = *stack_p;
	while (last->next)
		last = last->next;
	last->next = first;
}

void	ft_rotate(t_stack **stack_a, t_stack **stack_b)
{
	ft_rotate_one(stack_a);
	ft_rotate_one(stack_b);
}

void	ra(t_stack **stack_a, t_bench *bench)
{
	ft_rotate(stack_a, NULL);
	write(1, "ra\n", 3);
	bench->ops[5] += 1;
	bench->total_ops += 1;
}

void	rb(t_stack **stack_b, t_bench *bench)
{
	ft_rotate(NULL, stack_b);
	write(1, "rb\n", 3);
	bench->ops[6] += 1;
	bench->total_ops += 1;
}

void	rr(t_stack **stack_a, t_stack **stack_b, t_bench *bench)
{
	ft_rotate(stack_a, stack_b);
	write(1, "rr\n", 3);
	bench->ops[7] += 1;
	bench->total_ops += 1;
}
