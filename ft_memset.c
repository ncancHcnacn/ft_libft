/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                   +:+ +:+         +:+      */
/*   By: ncanchel <ncanchel@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/19 14:52:52 by ncanchel         #+#    #+#              */
/*   Updated: 2026/10/23 01:10:57 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*b;

	i = 0;
	b = s;
	while (i < n)
	{
		b[i] = c;
		i++;
	}
	return (s);
}
/*
int	main(void)
{
	int	i;

	i = 0;
	int	tab[5] = { 1, 2, 3, 4, 5};
	while (i < 5)
	{
		printf("%d", tab[i]);
	i++;
	}
	i = 0;
	ft_memset(tab, 0, 12);
	printf("\n");
	while (i < 5)
	{
		printf("%d", tab[i]);
	i++;
	}
}
*/
