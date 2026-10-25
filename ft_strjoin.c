/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                   +:+ +:+         +:+      */
/*   By: ncanchel <ncanchel@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/20 21:02:50 by ncanchel         #+#    #+#              */
/*   Updated: 2026/10/24 18:03:26 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

static int	m_strlen(const char *str, int *index)
{
	int	i;

	i = 0;
	*index = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*join;
	int		i;

	join = malloc((m_strlen(s1, &i) + m_strlen(s2, &i) + 1) * (sizeof(char)));
	if (!join)
		return (NULL);
	join[m_strlen(s1, &i) + m_strlen(s2, &i)] = '\0';
	while (*s1)
		join[i++] = *s1++;
	while (*s2)
		join[i++] = *s2++;
	return (join);
}
/*
int	main(void)
{
	char	*join;

	join = ft_strjoin("Hello", "World");
	printf("%s\n", join);
	free(join);
}
*/
