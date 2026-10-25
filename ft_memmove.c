/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                   +:+ +:+         +:+      */
/*   By: ncanchel <ncanchel@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/20 13:06:30 by ncanchel         #+#    #+#              */
/*   Updated: 2026/10/23 01:23:06 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t				i;
	const unsigned char	*bsrc;
	unsigned char		*bdest;

	bdest = dest;
	bsrc = src;
	i = 0;
	if (bdest < bsrc)
	{
		while (i < n)
		{
			bdest[i] = bsrc[i];
			i++;
		}
	}
	else
	{
		while (n > 0)
		{
			bdest[n - 1] = bsrc[n - 1];
			n--;
		}
	}
	return (dest);
}
/*
int	main(void)
{
	char	src[199] = "Hello World";

	printf("%s\n%s\n", src, src);
	ft_memmove(src + 2, src, 30);
	printf("%s\n%s", src, src);
}
*/
