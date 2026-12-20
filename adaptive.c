/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 10:31:25 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/13 11:21:42 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	ft_adaptive(t_stack **a, t_stack **b, t_bench *bench)
{
	double	disorder;

	disorder = compute_disorder(*a);
	if (disorder < 0.2)
	{
		simple_selection(a, b, bench);
	}	
	else if (disorder < 0.5 && disorder >= 0.2)
	{
		ft_medium(a, b, bench);
	}	
	else if (disorder >= 0.5)
	{
		complex_radix(a, b, bench);
<<<<<<< HEAD
		
	}
	bench->strategy = "Adaptive ";
=======
	bench->strategy = "Adaptive";
>>>>>>> 1aef16a016650d90f4ce6a241a40b6aa049924b2
}
