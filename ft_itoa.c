/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                   +:+ +:+         +:+      */
/*   By: ncanchel <ncanchel@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/20 17:19:10 by ncanchel         #+#    #+#              */
/*   Updated: 2026/10/23 02:09:57 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

static int	length_getter(long n)
{
	int	len;

	if (n == 0)
		return (1);
	len = 0;
	if (n < 0)
	{
		len++;
		n = -n;
	}
	while (n > 0)
	{
		len++;
		n = n / 10;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	int		len;
	long	x;
	char	*nbr;

	x = (long) n;
	len = length_getter(x);
	nbr = malloc(sizeof(char) * len + 1);
	if (!nbr)
		return (NULL);
	nbr[len] = '\0';
	if (x == 0)
		nbr[0] = '0';
	if (x < 0)
	{
		nbr[0] = '-';
		x = -x;
	}
	while (x > 0)
	{
		nbr[--len] = x % 10 + '0';
		x /= 10;
	}
	return (nbr);
}
/*
int	main(void)
{
	printf("%d\n", length_getter(-500));
	printf("%s\n", ft_itoa(42));
}
*/
