/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajenah <ajenah@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 21:31:43 by ajenah            #+#    #+#             */
/*   Updated: 2026/12/12 13:07:23 by ajenah           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_swap(t_stack *stack)
{
	int	tmp;

	if (!stack || stack->next == NULL)
		return ;
	tmp = stack->content;
	stack->content = stack->next->content;
	stack->next->content = tmp;
	tmp = stack->index;
	stack->index = stack->next->index;
	stack->next->index = tmp;
}

void	sa(t_stack **a, t_bench *bench)
{
	ft_swap(*a);
	write(1, "sa\n", 3);
	bench->ops[0] += 1;
	bench->total_ops += 1;
}

void	sb(t_stack **b, t_bench *bench)
{
	ft_swap(*b);
	write(1, "sb\n", 3);
	bench->ops[1] += 1;
	bench->total_ops += 1;
}

void	ss(t_stack **a, t_stack **b, t_bench *bench)
{
	ft_swap(*a);
	ft_swap(*b);
	write(1, "ss\n", 3);
	bench->ops[2] += 1;
	bench->total_ops += 1;
}
