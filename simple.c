/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 10:19:34 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/06 13:34:54 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"
int	shortest_rotation_r(t_stack *a, t_stack *b, int sizeb)
{
	int	i;

	i = 0;
	sizeb = sizeb / 2;
	while (a->content < b->content && sizeb)
	{
		sizeb --;
		b = b->next;
	}
	if (sizeb != 0)
		return (0);
	return (1);
}

void	simple_insertion(t_stack **a, t_stack **b)
{
	size_t	sizea;
	int	i;
	int	j;
	size_t	sizeb;
	int	rb1;

	j = 0;
	i = 0;
	sizea = ft_stacksize(*a);
	while (i < sizea)
	{
		sizeb = ft_stacksize(*b);

		if (*b == NULL)
		{
			pb(b,a);
			i++;
			continue ;
		}
		rb1 = shortest_rotation_r(*a, *b, sizeb);
		while (a && j < sizeb && (*a)->content < (*b)->content)
		{
			if (rb1)
				rb(b);
			else
				rrb(b);
			j++;
		}
		pb(b,a);
		while (j > 0)
		{
			if (rb1)
				rrb(b);
			else
				rb(b);
			j--;
		}
		i++;
	}
	while (*b)
		pa(a, b);
}
