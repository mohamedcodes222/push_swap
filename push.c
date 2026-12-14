/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajenah <ajenah@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 22:24:23 by ajenah            #+#    #+#             */
/*   Updated: 2026/12/03 22:24:53 by ajenah           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_push(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*tmp;

	if (!stack_a || !*stack_a)
		return ;
	tmp = (*stack_a)->next;
	(*stack_a)->next = *stack_b;
	*stack_b = *stack_a;
	*stack_a = tmp;
}

void	pa(t_stack **b, t_stack **a, t_bench *bench)
{
	ft_push(b, a);
	write(1, "pa\n", 3);
	bench->ops[3] += 1;
	bench->total_ops += 1;
}

void	pb(t_stack **a, t_stack **b, t_bench *bench)
{
	ft_push(a, b);
	write(1, "pb\n", 3);
	bench->ops[4] += 1;
	bench->total_ops += 1;
}
