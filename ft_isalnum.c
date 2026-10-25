/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                   +:+ +:+         +:+      */
/*   By: ncanchel <ncanchel@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/19 13:51:11 by ncanchel         #+#    #+#              */
/*   Updated: 2026/10/23 01:06:35 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

int	ft_isalnum(int c)
{
	if ((c >= 'a' && c <= 'z') || (c >= 'A'
			&& c <= 'Z') || (c >= '0' && c <= '9'))
		return (1);
	return (0);
}

/*
int	main(void)
{
	printf("%d", ft_isalnum('*'));
}
*/
