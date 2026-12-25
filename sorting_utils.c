/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:36:35 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/24 15:19:39 by ajenah           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	indexing(t_stack *a)
{
	t_stack	*n;

	n = a;
	while (n)
	{
		n->index = 0;
		n = n->next;
	}
	while (a)
	{
		n = a->next;
		while (n)
		{
			if (n != NULL && a->content > n->content)
				a->index++;
			else
				n->index++;
			n = n->next;
		}
		a = a->next;
	}
}

size_t	ft_stack_sqrt(size_t stacksize, size_t sqrt)
{
	if (stacksize == 0)
		return (0);
	if (stacksize == 1)
		return (1);
	if (sqrt * sqrt <= stacksize)
		return (sqrt);
	sqrt = ft_stack_sqrt(stacksize, --sqrt);
	return (sqrt);
}
