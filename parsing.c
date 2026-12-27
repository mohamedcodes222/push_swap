/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 08:14:43 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/24 15:09:59 by ajenah           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	skip_flags(char ***argv, int *argc, t_flags *flag)
{
<<<<<<< HEAD
	(*argv)++;
=======
	(*argv) ++;
>>>>>>> ad2ea71 (add smal sort for 3 element and 5 element)
	(*argc)--;
	while (*argc > 0)
	{
		if (!ft_strncmp(**argv, "--simple", 9))
			flag->algo = simple;
		else if (!ft_strncmp(**argv, "--medium", 9))
			flag->algo = medium;
		else if (!ft_strncmp(**argv, "--complex", 10))
			flag->algo = complex;
		else if (!ft_strncmp(**argv, "--adaptive", 11))
			flag->algo = adaptive;
		else if (!ft_strncmp(**argv, "--bench", 8))
			flag->bench_enabled = 1;
		else
			return ;
		(*argv)++;
		(*argc)--;
	}
}

int	check_arg(char *argv)
{
	int	i;

	i = 0;
	if (argv[i] == '-' || argv[i] == '+')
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

<<<<<<< HEAD
static int	free_split_from(char **arr, int j)
{
	while (arr[j])
	{
		free(arr[j]);
		j++;
	}
	free(arr);
	return (0);
}

static int	parse_helper(char **arr, t_stack **a)
{
	int	j;
	int	value;

	j = 0;
	while (arr[j])
	{
		if (!check_arg(arr[j]) || !check_overflow(arr[j], &value))
			return (free_split_from(arr, j));
		ft_stackadd(a, ft_stacknew(value));
		free(arr[j++]);
	}
	free(arr);
	return (1);
}

int	parsing(char **arg, int argc, t_stack **a, t_flags *flag)
{
	char	**arr;
	int		i;
=======
int	parsing(char **arg, int argc, t_stack **a, t_flags *flag)
{
	char	**arr;
	int	i;
	int	j;
    t_stack	*new;
	int	value;
>>>>>>> ad2ea71 (add smal sort for 3 element and 5 element)

	i = 0;
	skip_flags(&arg, &argc, flag);
	while (argc > i)
	{
		arr = ft_split(arg[i++], ' ');
		if (!arr || !arr[0])
			return (free(arr), 0);
		if (!parse_helper(arr, a))
			return (0);
	}
	if (*a == NULL && (flag->algo != none || flag->bench_enabled != 0))
		return (1);
	if (check_duplecate(*a, ft_stacksize(*a)))
		return (0);
	return (1);
}
