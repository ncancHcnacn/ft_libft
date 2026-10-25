/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                   +:+ +:+         +:+      */
/*   By: ncanchel <ncanchel@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/20 20:46:09 by ncanchel         #+#    #+#              */
/*   Updated: 2026/10/23 01:39:34 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*b;
	size_t				i;

	b = s;
	i = 0;
	while (i < n)
	{
		if (b[i] == (unsigned char) c)
		{
			return ((void *) & s[i]);
		}
		i++;
	}
	return (NULL);
}
/*
int	main(void)
{
	printf("%s\n", (char *)ft_memchr("Hello World", 'o', 5));
}
*/
