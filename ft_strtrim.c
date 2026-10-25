/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                   +:+ +:+         +:+      */
/*   By: ncanchel <ncanchel@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/21 14:49:37 by ncanchel         #+#    #+#              */
/*   Updated: 2026/10/23 02:06:02 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

static int	is_set(char c, char const *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
		{
			return (1);
		}
		i++;
	}
	return (0);
}

static int	m_strlen(char const *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

static int	get_trimlen(char const *s1, char const *set)
{
	int	s_len;
	int	i;
	int	j;

	s_len = m_strlen(s1);
	if (!set)
		return (s_len);
	i = 0;
	while (s1[i] && is_set(s1[i], set))
		i++;
	j = 0;
	while (s_len - i - j > 0 && is_set(s1[s_len - j - 1], set))
		j++;
	return (s_len - i - j);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*trim;
	int		trim_len;
	int		i;

	trim_len = get_trimlen(s1, set);
	trim = malloc(sizeof(char) * (trim_len + 1));
	if (!trim)
		return (NULL);
	while (*s1 && is_set(*s1, set))
		s1++;
	i = 0;
	while (i < trim_len)
	{
		trim[i] = s1[i];
		i++;
	}
	trim[i] = '\0';
	return (trim);
}
/*
int	main(void)
{
	printf("%s\n", ft_strtrim("ABCxxxxxABCBAxxxxxCBA", "BCA"));
}
*/
