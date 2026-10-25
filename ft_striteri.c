/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                   +:+ +:+         +:+      */
/*   By: ncanchel <ncanchel@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/21 13:37:46 by ncanchel         #+#    #+#              */
/*   Updated: 2026/10/23 02:25:56 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	unsigned int	i;

	i = 0;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}
/*
static void	f_function(unsigned int index, char *c)
{
	(void)index;
	*c += 1;
}

int	main(void)
{
	char	str[100] = "Hello World";
	printf("%s\n", str);
	ft_striteri(str, f_function);
	printf("%s\n", str);
}
*/
