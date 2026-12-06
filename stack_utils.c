/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 09:40:55 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/01 13:39:06 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

t_stack	*ft_stacknew(int content)
{
	t_stack	*stack;

	stack = malloc(sizeof(t_stack));
	if (!stack)
		return (NULL);
	stack->content = content;
	stack->next = NULL;
	return (stack);
}

void	ft_stackadd(t_stack **lst, t_stack *new)
{
	t_stack *last;

	last = *lst;
	if (!new)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	while (last->next)
		last = last->next;
	last->next = new;
	
}

size_t	ft_stacksize(t_stack *a)
{
	size_t	size;

	size = 0;
	while (a)
	{
		size++;
		a = a->next;
	}
	return (size);
}
#include <stdio.h>
void	ft_printstack(t_stack *s)
{
	while (s)
	{
		printf("%d\n", s->content);
		s = s->next;
	}
}

