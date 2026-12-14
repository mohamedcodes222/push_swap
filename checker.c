/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 12:48:51 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/14 09:56:56 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "checker.h"
#include <stdio.h>
void	sort(t_stack **a, t_stack **b)
{
	char	*op;

	op = get_next_line(0);
	while (op != NULL)
	{
		execute_ops(a, b, op);
		free(op);
	 	op = get_next_line(0);
	}
}

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;

	b = NULL;
	a = NULL;
	if (argc <= 1)
		return (0);
	if (correct_argement(argc - 1, argv + 1) == 0)
	{
		printf("error\n");
		return (1);
	}
	a = fill_stack(argv + 1, argc - 1);
	sort(&a, &b);
	if (check_is_sorted(a, NULL))
		printf("OK\n");
	else 
		printf("KO\n");
	return (0);
}
