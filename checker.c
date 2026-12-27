/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 12:48:51 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/24 15:21:22 by ajenah           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"
#include <stdio.h>

int	sort(t_stack **a, t_stack **b)
{
	char	*op;

	op = get_next_line(0);
	while (op != NULL)
	{
		if (execute_ops(a, b, op) == 0)
		{
			free(op);
			return (0);
		}
		free(op);
		op = get_next_line(0);
	}
	return (1);
}

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;

	b = NULL;
	a = NULL;
	if (argc <= 1)
		return (0);
	if (!parsing_checker(argv + 1, argc - 1, &a) || !sort(&a, &b))
	{
		write(2, "Error\n", 6);
		free_stack(a);
		free_stack(b);
		return (1);
	}
	if (check_is_sorted(a, b))
		write(1, ("OK\n"), 3);
	else
		write(1, ("KO\n"), 3);
	free_stack(a);
	free_stack(b);
	return (0);
}
