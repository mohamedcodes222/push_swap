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


void	skip_flags(char ***argv, int *argc, t_flags *flag)
{
	(*argv) ++;
	(*argc) --;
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
		(*argv) ++;
		(*argc) --;
	}
}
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

int	parsing(char **arg, int argc, t_stack **a, t_flags *flag)
{
	char 	**arr;
	int	i;
	int	j;
    t_stack	*new;
	int	value;

    i = 0;
	skip_flags(&arg, &argc, flag);
    while (argc > i)
    {
			arr = ft_split(arg[i], ' ');
			if(arr == NULL || arr[0] == NULL)
			{
				free(arr);
				return (0);
			}	
         	j = 0;
			while (arr[j])
			{
				if (!check_arg(arr[j]) || !check_overflow(arr[j], &value))
				{
					while (arr[j])
					{
						free(arr[j]);
						j ++;
					}
					free(arr);
					return (0);
				}
				new = ft_stacknew(value);
        	    ft_stackadd(a, new);
				free(arr[j]);
				j++;
			}
			free(arr);
			i++;
	}
	if (*a == NULL && (flag->algo != none || flag->bench_enabled != 0))
		return (1);
	if (check_duplecate(*a, ft_stacksize(*a)))
		return (0);
	return (1);
}

