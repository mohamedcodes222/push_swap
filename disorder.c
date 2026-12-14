/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 12:02:23 by moait-mo          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/14 13:47:24 by moait-mo         ###   ########.fr       */
=======
/*   Updated: 2026/12/13 15:00:39 by ajenah           ###   ########.fr       */
>>>>>>> refs/remotes/origin/main
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"
#include <stdio.h>

double	compute_disorder(t_stack *a)
{
	 double	mistakes;
	 double	total_pairs;
	t_stack	*tmp;
	size_t size;
       
	size = ft_stacksize(a);
	mistakes = 0;
	total_pairs = 0;
	while (a)
	{
		tmp = a->next;
		while (tmp)
		{
			total_pairs ++;
			if (a->content > tmp->content)
				mistakes += 1;
			tmp = tmp->next;
		}
		a = a->next;
	 }
	 if (size < 2)
		 return 0;
	 return (mistakes / total_pairs);
}

/*
#include <stdio.h>
void    print_stacks(t_list *a, t_list *b)
{
        while (a || b)
        {
                if (a)
                {
                        printf("%d  ", *((int *)a->content));
                        a = a->next;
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

int	main (void )
{
	 t_list  *stacka;
	int i;

	 i = 5;
        int a[6] = {1, 2, 3, 5, 6, 4};
        t_list *new = ft_lstnew(&a[i]);
        stacka = new;
        i --;
        while (i >= 0)
        {
                new = ft_lstnew(&a[i]);
                ft_lstadd_front(&stacka,new);
                i --;
        }
	print_stacks(stacka, stacka);
	double disorder = compute_disorder(stacka);

	printf ("%f", disorder);
}*/
