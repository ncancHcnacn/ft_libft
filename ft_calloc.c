/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                   +:+ +:+         +:+      */
/*   By: ncanchel <ncanchel@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/20 16:50:40 by ncanchel         #+#    #+#              */
/*   Updated: 2026/10/24 17:50:21 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

static void	m_bzero(void *s, size_t n)
{
	size_t			i;
	unsigned char	*b;

	i = 0;
	b = s;
	while (i < n)
	{
		b[i] = '\0';
		i++;
	}
}

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*memb;

	if (size == 0 || nmemb == 0)
		return (malloc(0));
	if (nmemb > ((size_t) - 1) / size)
		return (NULL);
	memb = malloc(size * nmemb);
	if (!memb)
		return (NULL);
	m_bzero(memb, (size * nmemb));
	return (memb);
}
/*
int	main(void)
{
	int	size = 5;
	int	*tab = ft_calloc(sizeof(int), size);
	int	i = 0;
	while (i < size)
	{
		printf("%d ", tab[i]);
		i++;
	}
}
*/
