/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncanchel <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 23:28:42 by ncanchel          #+#    #+#             */
/*   Updated: 2026/10/23 04:42:02 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst)
		return ;
	while (lst)
	{
		(*f)(lst->content);
		lst = lst->next;
	}
	return ;
}
/*
static	t_list	*m_lstnew(void *content)
{
	t_list	*new_node;

	new_node = malloc(sizeof(t_list));
	if (!new_node)
		return (NULL);
	new_node->content = content;
	new_node->next = NULL;
	return (new_node);
}

static void	f_function(void *content)
{
	char	*s;

	s = (char *)content;
	while (*s)
	{
		*s += 1;
		s++;
	}
}

int	main(void)
{
	t_list	*cursor;
	t_list	*a;
	t_list	*b;
	t_list	*c;
	char	str_a[] = "Non";
	char	str_b[] = "Non et Non";
	char	str_c[] = "Toujours Non";

	a = m_lstnew(str_a);
	b = m_lstnew(str_b);
	c = m_lstnew(str_c);
	a->next = b;
	b->next = c;
	cursor = a;
	while (cursor)
	{
		printf("%s\n", (char *)cursor->content);
		cursor = cursor->next;
	}
	ft_lstiter(a, f_function);
	printf("\n");
	cursor = a;
	while (cursor)
	{
		printf("%s\n", (char *)cursor->content);
		cursor = cursor->next;
	}
	free(a);
	free(b);
	free(c);
	return (0);
}
*/
