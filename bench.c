/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajenah <ajenah@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 18:10:54 by ajenah            #+#    #+#             */
/*   Updated: 2026/12/14 16:47:47 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	put_num(char *label, int n)
{
	ft_putstr_fd("[bench] ", 2);
	ft_putstr_fd(label, 2);
	ft_putstr_fd(": ", 2);
	ft_putnbr_fd(n, 2);
	ft_putchar_fd('\n', 2);
}

static void	put_disorder(double d)
{
	int	pct;

	pct = (int)(d * 10000 + 0.5);
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(pct / 100, 2);
	ft_putchar_fd('.', 2);
	if (pct % 100 < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd(pct % 100, 2);
	ft_putstr_fd("%\n", 2);
}

static void	put_ops(t_bench *b)
{
	ft_putstr_fd("[bench] sa: ", 2);
	ft_putnbr_fd(b->ops[0], 2);
	ft_putstr_fd(" sb: ", 2);
	ft_putnbr_fd(b->ops[1], 2);
	ft_putstr_fd(" ss: ", 2);
	ft_putnbr_fd(b->ops[2], 2);
	ft_putstr_fd(" pa: ", 2);
	ft_putnbr_fd(b->ops[3], 2);
	ft_putstr_fd(" pb: ", 2);
	ft_putnbr_fd(b->ops[4], 2);
	ft_putchar_fd('\n', 2);
	ft_putstr_fd("[bench] ra: ", 2);
	ft_putnbr_fd(b->ops[5], 2);
	ft_putstr_fd(" rb: ", 2);
	ft_putnbr_fd(b->ops[6], 2);
	ft_putstr_fd(" rr: ", 2);
	ft_putnbr_fd(b->ops[7], 2);
	ft_putstr_fd(" rra: ", 2);
	ft_putnbr_fd(b->ops[8], 2);
	ft_putstr_fd(" rrb: ", 2);
	ft_putnbr_fd(b->ops[9], 2);
	ft_putstr_fd(" rrr: ", 2);
	ft_putnbr_fd(b->ops[10], 2);
	ft_putchar_fd('\n', 2);
}

void	print_bench(t_bench *b)
{
	int	i;

	i = 0;
	b->total_ops = 0;
	while (i < 11)
		b->total_ops += b->ops[i++];
	put_disorder(b->disorder);
	ft_putstr_fd("[bench] strategy: ", 2);
	ft_putstr_fd(b->strategy, 2);
	ft_putstr_fd(" / ", 2);
	ft_putstr_fd(b->formula, 2);
	ft_putchar_fd('\n', 2);
	put_num("total_ops", b->total_ops);
	put_ops(b);
}
