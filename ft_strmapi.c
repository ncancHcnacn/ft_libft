/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                   +:+ +:+         +:+      */
/*   By: ncanchel <ncanchel@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/20 11:41:28 by ncanchel         #+#    #+#              */
/*   Updated: 2026/10/24 18:03:15 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

static int	m_strlen(const char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	int		s_len;
	char	*result;
	int		i;

	s_len = m_strlen(s);
	result = malloc((sizeof(char) * (s_len + 1)));
	if (!result)
		return (NULL);
	result[s_len] = '\0';
	i = 0;
	while (i < s_len)
	{
		result[i] = (*f)(i, s[i]);
		i++;
	}
	return (result);
}
/*
static	char	f_function(unsigned int index, char c)
{
	(void)index;
	c += 1;
	return (c);
}

int	main(void)
{
	char	str[100] = "abcdefghijklmnop...";
	char	*mapi = ft_strmapi(str, f_function);
	printf("%s\n", mapi);
}
*/
