/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                   +:+ +:+         +:+      */
/*   By: ncanchel <ncanchel@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/20 15:39:14 by ncanchel         #+#    #+#              */
/*   Updated: 2026/10/23 01:34:47 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

static size_t	m_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	d_len;
	size_t	s_len;
	size_t	i;
	size_t	j;

	d_len = m_strlen(dst);
	s_len = m_strlen(src);
	if (size <= d_len)
		return (size + s_len);
	i = d_len;
	j = 0;
	while (src[j] != '\0' && i < (size - 1))
		dst[i++] = src[j++];
	dst[i] = '\0';
	return (s_len + d_len);
}
/*
int	main(void)
{
	char	a[100] = "Hello";
	char	b[100] = "World";
	int	size = 3;

	printf("%zu\n", ft_strlcat(a, b, size));
}
*/
