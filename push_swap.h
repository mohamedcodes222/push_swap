/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 06:28:22 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/24 15:28:42 by ajenah           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <stdint.h>

typedef struct s_stack
{
	int				index;
	struct s_stack	*next;
	int				content;
}	t_stack;

typedef enum e_flag
{
	none,
	simple,
	medium,
	complex,
	adaptive
}	t_flag;

typedef struct s_flags
{
	int		bench_enabled;
	t_flag	algo;
}	t_flags;

<<<<<<< HEAD
typedef struct s_bench
=======
# define SA 0
# define SB 1
# define SS 2
# define PA 3
# define PB 4
# define RA 5
# define RB 6
# define RR 7
# define RRA 8
# define RRB 9
# define RRR 10

typedef struct	s_bench
>>>>>>> ad2ea71 (add smal sort for 3 element and 5 element)
{
	double	disorder;
	char	*strategy;
	char	*formula;
	int		total_ops;
	int		ops[11];
}	t_bench;

typedef struct s_chunk
{
	int		min;
	int		max;
	int		i;
	size_t	chunk;
}	t_chunk;

int			parsing(char **arg, int argc, t_stack **a, t_flags *flag);
int			check_overflow(char *str, int *value);
long long	ft_atoll(char *str);
double		compute_disorder(t_stack *a);
void		indexing(t_stack *a);
int			smallest_index(t_stack *s);
void		print_bench(t_bench *b);
int			check_arg(char *argv);
int			check_duplecate(t_stack *stack, size_t size);

/* libft func */
void		*ft_calloc(size_t nmemb, size_t size);
int			ft_isdigit(int c);
char		*ft_itoa(int n);
void		ft_putchar_fd(char c, int fd);
void		ft_putnbr_fd(int n, int fd);
void		ft_putstr_fd(char *s, int fd);
char		**ft_split(char const *s, char c);
int			ft_strncmp(const char *s1, const char *s2, size_t n);
size_t		ft_strlen(const char *str);

/* stack function helper */
size_t		ft_stack_sqrt(size_t stacksize, size_t sqrt);
size_t		ft_stacksize(t_stack *a);
void		ft_stackadd(t_stack **lst, t_stack *new);
t_stack		*ft_stacknew(int content);
void		ft_printstack(t_stack *s);
void		free_stack(t_stack *a);

/* algo */
int			begest_index(t_stack *s);
int			shortest_rotation(t_stack *a, size_t sizea, int index);
void		simple_selection(t_stack **a, t_stack **b, t_bench *bench);
void		ft_medium(t_stack **a, t_stack **b, t_bench *bench);
void		complex_radix(t_stack **a, t_stack **b, t_bench *bench);
void		ft_adaptive(t_stack **a, t_stack **b, t_bench *bench);

/* operation */
void		ft_rotate(t_stack **stack_a, t_stack **stack_b);
void		ft_reverse(t_stack **stack_a, t_stack **stack_b);
void		ft_swap(t_stack *stack);
void		ft_push(t_stack **stack_a, t_stack **stack_b);
void		rra(t_stack **stack_a);
void		rrb(t_stack **stack_b);
void		rrr(t_stack **stack_a, t_stack **stack_b);
void		ra(t_stack **stack_a);
void		rb(t_stack **stack_b);
void		rr(t_stack **stack_a, t_stack **stack_b);
void		sa(t_stack **a);
void		sb(t_stack **b);
void		ss(t_stack **a, t_stack **b);
void		pa(t_stack **b, t_stack **a);
void		pb(t_stack **a, t_stack **b);
int			is_sorted(t_stack *a);

//smal
void	small_ra(t_stack **a, t_bench *bench);
void	small_rra(t_stack **a, t_bench *bench);
void	small_sa(t_stack **a, t_bench *bench);
void	small_pb(t_stack **a, t_stack **b, t_bench *bench);
void	small_pa(t_stack **b, t_stack **a, t_bench *bench);
void	small_sort(t_stack **a, t_stack **b, t_bench *bench, t_flags flag);

#endif
