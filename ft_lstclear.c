/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncanchel <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 21:51:13 by ncanchel          #+#    #+#             */
/*   Updated: 2026/10/23 04:02:20 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*tmp_ptr;

	if (!lst || !*lst)
		return ;
	while (*lst)
	{
		tmp_ptr = (*lst)->next;
		(*del)((*lst)->content);
		free(*lst);
		*lst = tmp_ptr;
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

static	void	f_function(void *content)
{
	content = "";
	return ;
}

int	main(void)
{
	t_list	*A = m_lstnew("Nicolas");
	t_list	*B = m_lstnew("Adrien");
	t_list	*C = m_lstnew("Baptiste");

	A->next = B;
	B->next = C;

	t_list	*cursor;
	cursor = A;
	while (cursor)
	{
		printf("%s\n", (char *)cursor->content);
		cursor = cursor->next;
	}
	cursor = A;
	printf("\n");
	ft_lstclear(&cursor, f_function);
	printf("%s\n", (char *)B->content);
}
*/
