/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 06:28:22 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/14 16:08:24 by moait-mo         ###   ########.fr       */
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
	int	total_ops;
	int	ops[11];

}	t_bench;

t_stack	*fill_stack(char **arg, int argc);
void	complex_radix(t_stack **a, t_stack **b, t_bench *bench);
double	compute_disorder(t_stack *a);
void    pb(t_stack **stacka, t_stack **stackb);
void    simple_insertion(t_stack **a, t_stack **b, t_bench *bench);
t_stack *ft_stacknew(int content);
void    ft_stackadd(t_stack **lst, t_stack *new);
size_t  ft_stacksize(t_stack *a);
size_t	ft_stack_sqrt(size_t stacksize, size_t sqrt);
void    swap(t_stack **stacka);
void	push(t_stack **dest, t_stack **src);
void    rotate(t_stack **stacka);
void    rev_rotate(t_stack **stacka);
void    pa(t_stack **a, t_stack **b);
void    sa(t_stack **a);
void    ra(t_stack **a);
void    rra(t_stack **a);
void    rrr(t_stack **a, t_stack **b);
void    pb(t_stack **b, t_stack **a);
void    sb(t_stack **b);
void    rb(t_stack **b);
void    rrb(t_stack **b);
void    ft_printstack(t_stack *s);
void	ft_medium(t_stack **a, t_stack **b, t_bench *bench);
void    indexing(t_stack *a);
void    ss(t_stack **a, t_stack **b);
void    rr(t_stack **a, t_stack **b);
void	indexing(t_stack *a);
int     smallest_index(t_stack *s);
int     begest_index(t_stack *s);
void    simple_selection(t_stack **a, t_stack **b);
int     shortest_rotation(t_stack *a, size_t sizea, int index);
void	ft_adaptive(t_stack **a, t_stack **b, t_bench *bench);
void    print_bench(t_bench *b);
int     check_arg(char ***argv, int *argc, t_flags *flag);
#endif
