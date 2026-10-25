/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                   +:+ +:+         +:+      */
/*   By: ncanchel <ncanchel@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/20 13:06:30 by ncanchel         #+#    #+#              */
/*   Updated: 2026/10/23 01:21:18 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t				i;
	const unsigned char	*bsrc;
	unsigned char		*bdest;

	bdest = dest;
	bsrc = src;
	i = 0;
	while (i < n)
	{
		bdest[i] = bsrc[i];
		i++;
	}
	return (dest);
}
/*
int	main(void)
{
	char	src[199] = "Hello World";
	char	dest[199] = "0000000000000000000000000";

	printf("%s\n%s\n", src, dest);
	ft_memcpy(dest, src, 30);
	printf("%s\n%s", src, dest);
}
*/
