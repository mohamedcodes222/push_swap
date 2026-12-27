/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   smal_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 17:55:24 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/26 17:55:27 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	small_ra(t_stack **a, t_bench *bench)
{
	ra(a);
	bench->ops[RA]++;
	write(1, "ra\n", 3);
}

void	small_rra(t_stack **a, t_bench *bench)
{
	rra(a);
	bench->ops[RRA]++;
	write(1, "rra\n", 4);
}

void	small_sa(t_stack **a, t_bench *bench)
{
	sa(a);
	bench->ops[SA]++;
	write(1, "sa\n", 3);
}

void	small_pb(t_stack **a, t_stack **b, t_bench *bench)
{
	pb(a, b);
	bench->ops[PB]++;
	write(1, "pb\n", 3);
}

void	small_pa(t_stack **b, t_stack **a, t_bench *bench)
{
	pa(b, a);
	bench->ops[PA]++;
	write(1, "pa\n", 3);
}
