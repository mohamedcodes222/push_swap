/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   execute_ops.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 13:36:12 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/24 15:21:59 by ajenah           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	execute_push(t_stack **a, t_stack **b, char *op)
{
	if (ft_strncmp(op, "pa\n", 4) == 0)
		pa(b, a);
	else if (ft_strncmp(op, "pb\n", 4) == 0)
		pb(a, b);
	else
		return (0);
	return (1);
}

static int	execute_swap(t_stack **a, t_stack **b, char *op)
{
	if (ft_strncmp(op, "sa\n", 4) == 0)
		sa(a);
	else if (ft_strncmp(op, "sb\n", 4) == 0)
		sb(b);
	else if (ft_strncmp(op, "ss\n", 4) == 0)
		ss(a, b);
	else
		return (0);
	return (1);
}

static int	execute_rotate(t_stack **a, t_stack **b, char *op)
{
	if (ft_strncmp(op, "ra\n", 4) == 0)
		ra(a);
	else if (ft_strncmp(op, "rb\n", 4) == 0)
		rb(b);
	else if (ft_strncmp(op, "rr\n", 4) == 0)
		rr(a, b);
	else
		return (0);
	return (1);
}

static int	execute_reverse(t_stack **a, t_stack **b, char *op)
{
	if (ft_strncmp(op, "rra\n", 5) == 0)
		rra(a);
	else if (ft_strncmp(op, "rrb\n", 5) == 0)
		rrb(b);
	else if (ft_strncmp(op, "rrr\n", 5) == 0)
		rrr(a, b);
	else
		return (0);
	return (1);
}

int	execute_ops(t_stack **a, t_stack **b, char *op)
{
	if (!op)
		return (1);
	if (execute_push(a, b, op))
		return (1);
	if (execute_swap(a, b, op))
		return (1);
	if (execute_rotate(a, b, op))
		return (1);
	if (execute_reverse(a, b, op))
		return (1);
	return (0);
}
