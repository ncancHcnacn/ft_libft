/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                   +:+ +:+         +:+      */
/*   By: ncanchel <ncanchel@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/19 15:28:49 by ncanchel         #+#    #+#              */
/*   Updated: 2026/10/23 01:19:11 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <string.h>

void	ft_bzero(void *s, size_t n)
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
/*
int	main(void)
{
	char	str[100] = "Hello World";
	int	len = strlen(str);
	int	i;

	i = 0;
	while (i < len)
	{
		printf("%c", str[i]);
		i++;
	}
	i = 0;
	printf("\n");
	ft_bzero(str, 5);
	while (i < len)
	{
		printf("%c", str[i]);
		i++;
	}
}
*/
