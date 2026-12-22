/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moait-mo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 15:08:21 by moait-mo          #+#    #+#             */
/*   Updated: 2026/11/01 18:45:44 by moait-mo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <fcntl.h>

void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}
/*
int	main (void )
{
	int	fd;

	fd = open("afile.txt", O_CREAT | O_WRONLY | O_TRUNC, 0644);
	ft_putchar_fd('a', fd);
	fd = open("afile.txt", O_CREAT | O_WRONLY | O_TRUNC, 0644);
	ft_putchar_fd('\n', fd);
}*/
