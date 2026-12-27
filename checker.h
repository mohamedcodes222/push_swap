/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 18:30:48 by moait-mo          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/24 15:17:34 by ajenah           ###   ########.fr       */
=======
/*   Updated: 2026/12/23 13:48:26 by moait-mo         ###   ########.fr       */
>>>>>>> ad2ea71 (add smal sort for 3 element and 5 element)
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

# include "push_swap.h"
# include "get_next_line.h"

long long	ft_atol(const char *nptr);
<<<<<<< HEAD
int			correct_argement(int argc, char **argv);
int			execute_ops(t_stack **a, t_stack **b, char *op);
int			check_is_sorted(t_stack *a, t_stack *b);
int			parsing_checker(char **arg, int argc, t_stack **a);
=======
int	correct_argement(int argc, char **argv);
int	execute_ops(t_stack **a, t_stack **b, char *op);
int	check_is_sorted(t_stack *a, t_stack *b);
int	parsing_checker(char **arg, int argc, t_stack **a);
>>>>>>> ad2ea71 (add smal sort for 3 element and 5 element)

#endif
