/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 10:31:25 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/23 16:49:28 by ajenah           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_adaptive(t_stack **a, t_stack **b, t_bench *bench)
{
	double	disorder;

	disorder = compute_disorder(*a);
	if (disorder < 0.2)
		simple_selection(a, b, bench);
<<<<<<< HEAD
=======
	}
>>>>>>> ad2ea71 (add smal sort for 3 element and 5 element)
	else if (disorder < 0.5 && disorder >= 0.2)
		ft_medium(a, b, bench);
<<<<<<< HEAD
=======
	}
>>>>>>> ad2ea71 (add smal sort for 3 element and 5 element)
	else if (disorder >= 0.5)
		complex_radix(a, b, bench);
<<<<<<< HEAD
	bench->strategy = "Adaptive";
=======
	}
	bench->strategy = "Adaptive ";
>>>>>>> ad2ea71 (add smal sort for 3 element and 5 element)
}
