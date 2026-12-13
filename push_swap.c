/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 15:29:25 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/13 12:33:50 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_flags(char *arg, t_flags *flag)
{
	int	i;

	i = 0;
		if (!ft_strncmp(arg, "--simple", 8))
			return (flag->algo = simple, 1);
		else if (!ft_strncmp(arg, "--medium", 8))
			return (flag->algo = medium, 1);
		else if (!ft_strncmp(arg, "--complex",9))
			return (flag->algo = complex, 1);
		else if (!ft_strncmp(arg, "--adaptive",10))
			return (flag->algo = adaptive, 1);
	return (0);
}

int	check_arg(char **argv, int argc, t_flags *flag)
{
	size_t	j;
	int	sign;

	while (argc)
	{
		argc --;
		j = 0;
		while (argv[argc][j])
		{
			if (check_flags(argv[argc], flag))
				break ;
			else if (!ft_strncmp(argv[argc], "--bench", 7))
				flag->bench_enabled = 1;
			else if (ft_isdigit(argv[argc][j]))
				sign = 0;
			else if (argv[argc][j] == ' ' && sign == 0)
				sign = 0;
			else if (argv[argc][j] == '-' && sign == 0)
				sign = 1;
			else
				return (1);
			j++;
		}
	}
	return (0);
}

int	check_duplecate(t_stack *stack, size_t size)
{
	int	tmp[size];
	size_t	i;
	size_t	j;

	i = 0;
	tmp[i] = stack->content;
	stack = stack->next;
	i ++;
	while (i < size)
	{
		j = 0;
		while (j < i)
		{
			if (tmp[j] == stack->content)
				return (1);
			j ++;
		}
		tmp[i] = stack->content;
		stack = stack->next;
		i ++;
	}
	return (0);
}

t_stack	*fill_stack(char **arg, int argc)
{
 	char 	**arr;
        int	i;
	int	j;
        t_stack	*a;
        t_stack	*new;

        a = NULL;
        i = 0;

        while (argc > i)
        {
		arr = ft_split(arg[i], ' ');
         	j = 0;
		while (arr[j])
		{
			new = ft_stacknew(ft_atoi(arr[j]));
        	        ft_stackadd(&a, new);
			j++;
		}
		i++;
	}
	if (check_duplecate(a, ft_stacksize(a)))
		return (NULL);
	return (a);
}

#include <stdio.h>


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
	if (check_arg(argv + 1, argc - 1, &flag))
		return (printf("error\n"), 1);
	if (flag.algo != none)
		i ++;
	a = fill_stack(argv + i, argc - i);
	//banch("%f", compute_disorder(a));
	if (a == NULL)
		return (printf("error"), 1);
	if (flag.algo == simple)
	 	simple_selection(&a, &b);
	else if (flag.algo == medium)
		ft_medium(&a, &b, &bench);
	else if (flag.algo == complex)
		complex_radix(&a, &b, &bench);
	else if (flag.algo == adaptive || flag.algo == none)
		ft_adaptive(&a, &b, &bench);
	if (flag.bench_enabled == 1)
		print_bench(&bench);
	
	return (0);
}
