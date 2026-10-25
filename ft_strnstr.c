/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                   +:+ +:+         +:+      */
/*   By: ncanchel <ncanchel@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/20 22:14:20 by ncanchel         #+#    #+#              */
/*   Updated: 2026/10/24 17:58:59 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	if (!little || len <= 0 || little[0] == '\0')
		return ((char *)big);
	i = 0;
	while (i < len && big[i])
	{
		j = 0;
		if (big[i] == little[j])
		{
			while (big[i] == little[j] && i < len)
			{
				i++;
				j++;
				if (little[j] == '\0')
				{
					return ((char *) & big[i - j]);
				}
			}
		}
		i = i - j + 1;
	}
	return (NULL);
}
/*
#include <bsd/string.h>
int	main(void)
{
	printf("%s\n", ft_strnstr("hello world", "", 5));
	printf("%s\n", strnstr("hello world", "", 5));
}
*/
