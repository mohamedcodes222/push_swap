/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 15:29:25 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/15 08:36:43 by moait-mo         ###   ########.fr       */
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
	size_t i;
	t_flags flag;
	t_stack *a;
	t_stack	*b;
	t_bench bench;

	i = 1;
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
<<<<<<< HEAD
	bench.disorder =  compute_disorder(a);
=======
	if (flag.algo != none)
		i ++;
	if (!parsing(argv, argc, &a))
		return (printf("Error"), 1);
//	printf("%f", compute_disorder(a));
<<<<<<< HEAD
	if (a == NULL)
		return (printf("error"), 1);
	bench = (t_bench){0};
	bench.disorder = compute_disorder(a);
=======
>>>>>>> a621b48778698b5a00b7059bd04e96246dfff233
>>>>>>> 1aef16a016650d90f4ce6a241a40b6aa049924b2
	choise_strategy(&a, &b, flag, &bench);
	if (flag.bench_enabled == 1)
		print_bench(&bench);
	free_stack(a);
	return (0);
}
