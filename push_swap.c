/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 15:29:25 by moait-mo          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/14 16:54:34 by moait-mo         ###   ########.fr       */
=======
/*   Updated: 2026/12/13 15:09:01 by ajenah           ###   ########.fr       */
>>>>>>> refs/remotes/origin/main
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>
void	choise_strategy(t_stack **a, t_stack **b, t_flags flag, t_bench *bench)
{
	if (flag.algo == simple)
	 	simple_selection(a, b);
	else if (flag.algo == medium)
		ft_medium(a, b, bench);
	else if (flag.algo == complex)
		complex_radix(a, b, bench);
	else if (flag.algo == adaptive || flag.algo == none)
		ft_adaptive(a, b, bench);
}

int	main(int argc, char **argv)
{
	size_t i;
	t_flags flag;
	t_stack *a;
	t_stack	*b;
	t_bench bench;

	i = 1;
	b = NULL;
	a = NULL;
	flag = (t_flags){0};
	if (argc <= 1)
		return (0);
	if (check_arg(&argv, &argc, &flag))
	{
		printf("error\n");
		return (1);
	}
	if (flag.algo != none)
		i ++;
	a = fill_stack(argv, argc);
	printf("%f", compute_disorder(a));
	if (a == NULL)
		return (printf("error"), 1);
	choise_strategy(&a, &b, flag, &bench);
	if (flag.bench_enabled == 1)
		print_bench(&bench);
	return (0);
}
