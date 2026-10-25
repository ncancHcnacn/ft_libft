/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncanchel <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 22:43:38 by ncanchel          #+#    #+#             */
/*   Updated: 2026/10/23 03:55:11 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	(*del)(lst->content);
	free(lst);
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

static	void	f_function(void *content)
{
	content = "";
	return ;
}

int	main(void)
{
	t_list	*cursor;
	t_list	*A = m_lstnew("Hugo");
	t_list	*B = m_lstnew("Benjamin");
	t_list	*C = m_lstnew("Victor");

	A->next = B;
	B->next = C;
	cursor = A;

	while (cursor)
	{
		printf("%s\n", (char *)cursor->content);
		cursor = cursor->next;
	}
	cursor = A;
	printf("\n");
	ft_lstdelone(C, f_function);
	B->next = NULL;
	while (cursor)
	{
		printf("%s\n", (char *)cursor->content);
		cursor = cursor->next;
	}
	free(A);
	free(B);
}
*/
