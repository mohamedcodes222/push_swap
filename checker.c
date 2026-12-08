/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 12:48:51 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/08 18:14:04 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "checker.h"
#include <stdio.h>

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	char	*op;

	if (correct_argement(argc - 1, argv + 1) == 0)
	{
		printf("error\n");
		return (1);
	}
	a = fill_stack(argv + 1, argc - 1);
	while (1)
	{
	 	op = get_next_line(0);
		if (op == NULL)
			break ;
		execute_ops(&a, &b, op);
		free(op);
	}
	if (check_is_sorted(a, b))
	{
		printf("OK\n");
		return (1);
	}
	else
		printf("KO\n");
	return (0);
}
