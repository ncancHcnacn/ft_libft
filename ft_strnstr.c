/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                   +:+ +:+         +:+      */
/*   By: ncanchel <ncanchel@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/20 22:14:20 by ncanchel         #+#    #+#              */
/*   Updated: 2026/10/25 16:29:08 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	if (!little || little[0] == '\0')
		return ((char *)big);
	if (len == 0)
		return (NULL);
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
					return ((char *) & big[i - j]);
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
	printf("%s\n", ft_strnstr("aaabcabcd", "aabc", 5));
	printf("%s\n", strnstr("aaabcabcd", "aabc", 5));
}
*/
