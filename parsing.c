/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fill_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 08:14:43 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/16 16:24:47 by moait-mo         ###   ########.fr       */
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
	else if (!ft_strncmp(arg, "--bench", 7))
		return(flag->bench_enabled = 1, 1);
	return (0);
}
void	skip_flags(char ***argv, int *argc, t_flags *flag)
{
	(*argv) ++;
	(*argc) --;
	while (check_flags(**argv, flag))
	{
		(*argv) ++;
		(*argc) --;
	}
}
int	check_arg(char ***argv, int *argc, t_flags *flag)
{
	size_t	j;
	int	sign;
	int	i;
	int	digit;
	
	digit = 0;
	skip_flags(argv, argc, flag);
	i = *argc - 1;
	while (i >= 0)
	{
		j = 0;
		while ((*argv)[i][j])
		{
			if (ft_isdigit((*argv)[i][j]))
				{
					sign = 0;
					digit = 1;
				}
			else if ((*argv)[i][j] == ' ' && sign == 0)
				sign = 0;
			else if ((*argv)[i][j] == '-' && sign == 0)
				sign = 1;
			else
				return (1);
			j++;
		}
		if (digit == 0)
			return (1);
		i --;
	}
	return (0);
}

int	check_duplecate(t_stack *stack, size_t size)
{
	int	tmp[size];
	size_t	i;
	size_t	j;

	i = 0;
	if (stack == NULL)
		return (0);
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

int	parsing(char **arg, int argc, t_stack **a)
{
 	char 	**arr;
        int	i;
	int	j;
        t_stack	*new;

        i = 0;
        while (argc > i)
        {
		arr = ft_split(arg[i], ' ');
         	j = 0;
		while (arr[j])
		{
			new = ft_stacknew(ft_atoi(arr[j]));
        	        ft_stackadd(a, new);
			j++;
		}
		i++;
	}
	if (a == NULL)
		return (1);
	if (check_duplecate(*a, ft_stacksize(*a)))
		return (0);
	return (1);
}

