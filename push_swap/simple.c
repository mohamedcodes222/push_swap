/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 10:19:34 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/03 16:35:29 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	simple_insertion(t_stack **a, t_stack **b)
{
	size_t	sizea;
	int	i;
	int	j;
	size_t	sizeb;

	j = 0;
	i = 0;
	sizea = ft_stacksize(*a);
	
	while (i < sizea)
	{
		sizeb = ft_stacksize(*b);

		if (*b == NULL)
		{
			pb(a,b);
			i++;
			continue ;
		}
		while (a && j < sizeb && (*a)->content < (*b)->content)
		{
			rb(b);
			j++;
		}
		pb(a,b);
		while (j > 0)
		{
			rrb(b);
			j--;
		}
		i++;
	}
	while (*b)
		pa(b, a);
}
