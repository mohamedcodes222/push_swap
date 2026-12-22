/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 15:29:25 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/21 16:52:03 by ajenah           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>
void	choise_strategy(t_stack **a, t_stack **b, t_flags flag, t_bench *bench)
{
	if (flag.algo == simple)
	 	simple_selection(a, b, bench);
	else if (flag.algo == medium)
		ft_medium(a, b, bench);
	else if (flag.algo == complex)
		complex_radix(a, b, bench);
	else if (flag.algo == adaptive || flag.algo == none)
		ft_adaptive(a, b, bench);
}

int	main(int argc, char **argv)
{
	t_flags flag;
	t_stack *a;
	t_stack	*b;
	t_bench bench;

	b = NULL;
	a = NULL;
	flag = (t_flags){0};
	bench = (t_bench){0};
	if (argc <= 1)
		return (0);
	if (!parsing(argv, argc, &a, &flag))
	{
		free_stack(a);
		return (write(2, "Error\n", 6), 1);
	}
	bench.disorder =  compute_disorder(a);
	if (a == NULL)
		return (write(2, ("Error"), 1));
	choise_strategy(&a, &b, flag, &bench);
//	ft_printstack(a);
	if (flag.bench_enabled == 1)
		print_bench(&bench);
	free_stack(a);
	return (0);
}
