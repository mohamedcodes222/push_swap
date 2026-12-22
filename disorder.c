/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 12:02:23 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/21 17:18:47 by ajenah           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"
#include <stdio.h>

double	compute_disorder(t_stack *a)
{
	 double	mistakes;
	 double	total_pairs;
	t_stack	*tmp;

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
	if(total_pairs == 0)
		return (0);
	return (mistakes / total_pairs);
}