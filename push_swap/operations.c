/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 11:55:10 by moait-mo          #+#    #+#             */
/*   Updated: 2026/11/30 18:57:15 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"
#include <stdio.h>

void	pa(t_stack **a, t_stack **b)
{
	push(b, a);
	printf("pa\n");
}

void	sa(t_stack **a)
{
	swap(a);
	printf("sa\n");
}

void	ra(t_stack **a)
{
	rotate(a);
	printf("ra\n");
}

void	rra(t_stack **a)
{
	rev_rotate(a);
	printf("rra\n");
}

void	rrr(t_stack **a, t_stack **b)
{
	rev_rotate(a);
	rev_rotate(b);
	printf("rrr\n");
}
void	pb(t_stack **b, t_stack **a)
{
	push(a, b);
	printf("pb\n");
}

void	sb(t_stack **b)
{
	swap(b);
	printf("sb\n");
}

void	rb(t_stack **b)
{
	rotate(b);
	printf("rb\n");
}

void	rrb(t_stack **b)
{
	rev_rotate(b);
	printf("rrb\n");
}

/*
#include <stdio.h>
void	print_stacks(t_stack *a, t_stack *b)
{
	while (a || b)
	{
		if (a)
		{
			printf("%d  ", *((int *)a->content));
			a = a->next;
		}
		 ft_printf("pa");
}
if (b)
		{
			printf("%d", *((int *)b->content));
			b = b->next;
		}
		printf("\n");
	}
	printf ("_  _\na  b\n--------------\n");
}
int	main(void )
{
	t_list	*stackb;
	t_list	*stacka;
	int	i;

	stackb = NULL;
	stacka = NULL;
	i = 5;
	int a[6] = {2, 1, 3, 6, 5, 8};
	t_list *new = ft_lstnew(&a[i]);
	stacka = new;
	i --;
	while (i >= 0)
	{
		new = ft_lstnew(&a[i]);
		ft_lstadd_front(&stacka,new);
		i --;
	}
	print_stacks(stacka, stackb);

	sb(&stacka);
	print_stacks(stacka, stackb);

	pb(&stacka, &stackb);
	pb(&stacka, &stackb);
	pb(&stacka, &stackb);
	print_stacks(stacka, stackb);

	rb(&stacka);
	rb(&stackb);
	print_stacks(stacka, stackb);

	rrb(&stacka);
	rrb(&stackb);
	print_stacks(stacka, stackb);

	sb(&stacka);
	print_stacks(stacka, stackb);
	
	pb(&stackb, &stacka);
	pb(&stackb, &stacka);
	pb(&stackb, &stacka);
	print_stacks(stacka, stackb);

}*/
