/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_argement.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:43:33 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/08 17:13:40 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

long long	ft_atol(const char *nptr)
{
	long long	n;
	int			i;
	int			sign;

	sign = 1;
	i = 0;
	n = 0;
	while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign = -1;
		i ++;
	}
	while (nptr[i] <= '9' && nptr[i] >= '0')
	{
		n = n * 10 + (nptr[i] - '0');
		i ++;
	}
	return (n * sign);
}

int	correct_argement(int argc, char **argv)
{
	int	j;
	int	sign;

	while (argc)
	{
		argc --;
		j = 0;
		while (argv[argc][j])
		{
			if (ft_isdigit(argv[argc][j]))
				sign = 0;
			else if (argv[argc][j] == ' ' && sign == 0)
				sign = 0;
			else if (argv[argc][j] == '-' && sign == 0)
				sign = 1;
			else
				return (0);
			if (ft_atol(argv[argc]) < -2147483648 || ft_atol(argv[argc]) > 2147483647)
				return (0);
			j++;
		}
	}
	return (1);
}
