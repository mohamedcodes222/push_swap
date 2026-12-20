/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 18:30:48 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/08 18:30:50 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

#include "push_swap.h"
#include "get_next_line.h"

long long   ft_atol(const char *nptr);
int         correct_argement(int argc, char **argv);
int        execute_ops(t_stack **a, t_stack **b, char *op);
int         check_is_sorted(t_stack *a, t_stack *b);
int	parsing_checker(char **arg, int argc, t_stack **a);

#endif
