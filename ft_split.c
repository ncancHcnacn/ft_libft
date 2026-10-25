/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                   +:+ +:+         +:+      */
/*   By: ncanchel <ncanchel@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/21 17:33:58 by ncanchel         #+#    #+#              */
/*   Updated: 2026/10/24 18:00:48 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

static int	count_words(char const *s, char c)
{
	int	i;
	int	nbr_word;

	i = 0;
	nbr_word = 0;
	while (s[i])
	{
		while (s[i] == c && s[i])
			i++;
		if (s[i] != c && s[i])
			nbr_word++;
		while (s[i] != c && s[i])
			i++;
	}
	return (nbr_word);
}

static void	full_free(char **tab, int index)
{
	int	i;

	i = 0;
	while (i <= index)
		free(tab[i++]);
	free(tab);
	return ;
}

static char	*get_words(char const *s, char c)
{
	char	*word;
	int		i;
	int		w_len;

	i = 0;
	w_len = 0;
	while (s[w_len] != c && s[w_len])
		w_len++;
	word = malloc(sizeof(char) * (w_len + 1));
	if (!word)
		return (NULL);
	while (i < w_len)
	{
		word[i] = s[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

static char	**splitter(char const *s, char c, char **tab, int tab_size)
{
	int	i;

	i = 0;
	while (i < tab_size)
	{
		if (*s)
		{
			while (*s == c)
				s++;
			tab[i] = get_words(s, c);
			if (!tab[i])
			{
				full_free(tab, i);
				return (NULL);
			}
			while (*s != c && *s)
				s++;
		}
		i++;
	}
	tab[i] = NULL;
	return (tab);
}

char	**ft_split(char const *s, char c)
{
	char	**split;
	int		tab_size;

	tab_size = count_words(s, c);
	split = malloc(sizeof(char *) * (tab_size + 1));
	if (!split)
		return (NULL);
	split = splitter(s, c, split, tab_size);
	return (split);
}
/*
int	main(void)
{
	char	c = 'X';
	char	str[100] = "XXabcXabcXXXabcXXabcXX";
	int	i = 0;
	int	size = cw(str, c);
	char	**tab = ft_split(str, c);
	while (i < size)
	{
		printf("%s\n", tab[i]);
		i++;
	}
}
*/
