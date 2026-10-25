/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                   +:+ +:+         +:+      */
/*   By: ncanchel <ncanchel@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/19 15:49:47 by ncanchel         #+#    #+#              */
/*   Updated: 2026/10/23 02:24:08 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putendl_fd(char *s, int fd)
{
	while (*s)
		write(fd, s++, 1);
	write(fd, "\n", 1);
}
/*
int	main(void)
{
	ft_putendl_fd("Hello", 1);
}
*/
