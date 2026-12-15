/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bunchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:34:48 by moait-mo          #+#    #+#             */
/*   Updated: 2026/12/07 19:25:26 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

char	*ft_atof(int disorder)
{
	char	*str;
	char	*result;

	str = ft_atoi(disorder);
	result = malloc(ft_strlen(str) + 2);
	bench.disorder =ft_strncpy(result, str, 2);
	bench.disorder[2] = '.';
	bench.disorder =ft_strncpy(result, str + 2, ft_strlen(str + 2));
	return (result);
}

void	banchmark(t_bench bench, int disorder)
{
	int	fd;

	fd = open("bench.txt", WRONLY);
	ft_putstr_fd( "disorder:  ", fd);
	write(fd, bench.disorder, ft_strlen(bench.disorder));
	ft_putstr_fd("%\n", fd);
	ft_putstr_fd("strategy:  ", fd);
	ft_putstr_fd(bench.strategy, fd);
	ft_putstr_fd("\ntotal_ops:  ", fd);
	ft_putstr_fd(bench.total_ops, fd);
	ft_putstr_fd("\ntotal_ops:  " fd);

	close(fd);
}
