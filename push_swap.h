/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 06:28:22 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/16 15:25:05 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

#include "libft.h"

typedef struct	s_stack
{
	int	index;
	struct	s_stack	*next;
	int	content;
}	t_stack;

typedef	enum	flags {none, simple, medium, complex, adaptive}	e_flags;
typedef	struct	s_flags
{
	int	bench_enabled;
	e_flags	algo;
}	t_flags;

typedef struct	s_bench
{
	double	disorder;
	char	*strategy;
	char	*formula;
	int	total_ops;
	int	ops[11];

}	t_bench;

double	compute_disorder(t_stack *a);
void	indexing(t_stack *a);
int     smallest_index(t_stack *s);
void    print_bench(t_bench *b);
int     check_arg(char ***argv, int *argc, t_flags *flag);
//stack function helper
size_t	ft_stack_sqrt(size_t stacksize, size_t sqrt);
size_t  ft_stacksize(t_stack *a);
void    ft_stackadd(t_stack **lst, t_stack *new);
int	parsing(char **arg, int argc, t_stack **a);
t_stack *ft_stacknew(int content);
void	ft_printstack(t_stack *s);

//algo
int     begest_index(t_stack *s);
int     shortest_rotation(t_stack *a, size_t sizea, int index);
void    simple_selection(t_stack **a, t_stack **b, t_bench *bench);
void	ft_medium(t_stack **a, t_stack **b, t_bench *bench);
void	complex_radix(t_stack **a, t_stack **b, t_bench *bench);
void	ft_adaptive(t_stack **a, t_stack **b, t_bench *bench);

//operation
void	ft_rotate(t_stack **stack_a, t_stack **stack_b);
void	ft_reverse(t_stack **stack_a, t_stack **stack_b);
void	ft_swap(t_stack *stack);
void	ft_push(t_stack **stack_a, t_stack **stack_b);
void	rra(t_stack **stack_a, t_bench *bench);
void	rrb(t_stack **stack_b, t_bench *bench);
void	rrr(t_stack **stack_a, t_stack **stack_b, t_bench *bench);
void	ra(t_stack **stack_a, t_bench *bench);
void	rb(t_stack **stack_b, t_bench *bench);
void	rr(t_stack **stack_a, t_stack **stack_b, t_bench *bench);
void	sa(t_stack **a, t_bench *bench);
void	sb(t_stack **b, t_bench *bench);
void	ss(t_stack **a, t_stack **b, t_bench *bench);
void	pa(t_stack **b, t_stack **a, t_bench *bench);
void	pb(t_stack **a, t_stack **b, t_bench *bench);
int     is_sorted(t_stack *a);

#endif
