/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 12:48:51 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/12 09:24:37 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "checker.h"
#include <stdio.h>

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	char	*op;
	int	fd;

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
	//fd = open("op.txt", O_RDONLY);
	op = get_next_line(0);
	while (op != NULL)
	{
		execute_ops(&a, &b, op);
		ft_printstack(b);
		free(op);
	 	op = get_next_line(0);
	}
	if (check_is_sorted(a, b))
		printf("OK\n");
	else
	{
		printf("KO\n");
		return (1);
	}
	ft_printstack(a);
	return (0);
}
