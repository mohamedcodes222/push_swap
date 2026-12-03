/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:12:01 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/03 17:11:07 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void    swap(t_stack **stacka)
{
    t_stack *temp;

    if ((!stacka)|| !*stacka || !(*stacka)->next)
        return ;
     temp = *stacka;
    *stacka = temp->next;
    temp->next = (*stacka)->next;
    (*stacka)->next = temp;
}

void push(t_stack **dest, t_stack **src)
{
    t_stack    *temp;
    if (!stackb || !*stackb)
        return ;
    temp = *stackb;
    *stackb = (*stackb)->next;
    temp->next = *stacka;
    *stacka = temp;
}

void    rotate(t_stack **stacka)
{
    t_stack  *temp;
    t_stack  *last;
    if (!stacka || !*stacka || !(*stacka)->next)
        return ;
    temp = *stacka;
    *stacka = (*stacka)->next;
    last = *stacka;
    while (last->next)
        last = last->next;
    temp->next = NULL;
    last->next = temp;
}

void    rev_rotate(t_stack **stacka)
{
    t_stack  *prev;
    t_stack  *last;

    if (!stacka || !*stacka || !(*stacka)->next)
        return ;
    prev = *stacka;
    last = (*stacka)->next;
    while (last->next)
    {
        prev = last;
        last = last->next;
    }
    prev->next = NULL;
    last->next = *stacka;
    *stacka = last;
}
