/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                   +:+ +:+         +:+      */
/*   By: ncanchel <ncanchel@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/20 17:58:37 by ncanchel         #+#    #+#              */
/*   Updated: 2026/10/23 01:40:54 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				i;
	const unsigned char	*b1;
	const unsigned char	*b2;

	i = 0;
	b1 = s1;
	b2 = s2;
	if (n == 0)
		return (0);
	while (i < (n - 1) && b1[i] == b2[i])
		i++;
	return ((unsigned char)b1[i] - (unsigned char)b2[i]);
}
/*
int	main(void)
{
	printf("%d", ft_memcmp("abc", "abd", 2));
}
*/
