/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_checker.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 13:02:54 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/20 13:02:57 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"
#include <stdio.h>

int	check_arg(char *argv)
{
	int	i;

	i = 0;
	if (argv[i] == '-' || argv[i] == '+' )
		i++;
	if (argv[i] == '\0')
		return (0);
	while (argv[i])
	{
		if (!ft_isdigit(argv[i]))
			return (0);
		i++;
	}
	return (1);
}

static int	free_arr(char **arr, int j)
{
	while (arr[j])
	{
		free(arr[j]);
		j++;
	}
	free(arr);
	return (0);
}

static int	parse_values(char **arr, t_stack **a)
{
	int		j;
	int		value;
	t_stack	*new;

	j = 0;
	while (arr[j])
	{
		if (!check_arg(arr[j]) || !check_overflow(arr[j], &value))
			return (free_arr(arr, j));
		new = ft_stacknew(value);
		ft_stackadd(a, new);
		free(arr[j]);
		j++;
	}
	free(arr);
	return (1);
}

static int	parse_arguments(char **arg, int argc, t_stack **a)
{
	char	**arr;
	int		i;

	i = 0;
	while (argc > i)
	{
		arr = ft_split(arg[i], ' ');
		if (arr == NULL || arr[0] == NULL)
		{
			free(arr);
			return (0);
		}
		if (!parse_values(arr, a))
			return (0);
		i++;
	}
	return (1);
}

int	parsing_checker(char **arg, int argc, t_stack **a)
{
	if (!parse_arguments(arg, argc, a))
		return (0);
	if (*a == NULL)
		return (1);
	if (check_duplecate(*a, ft_stacksize(*a)))
		return (0);
	return (1);
}

