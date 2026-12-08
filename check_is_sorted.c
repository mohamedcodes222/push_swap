/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_is_sorted.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:34:14 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/08 18:11:17 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "checker.h"

int	check_is_sorted(t_stack *a, t_stack *b)
{
	int	i;

	i = 0;
	if (b != NULL)
		return (0);
	indexing(a);
	while (a)
	{
		if (i != a->index)
			return (0);
		i ++;
		a = a->next;
	}
	return (1);
}
