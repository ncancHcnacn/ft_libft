/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncanchel <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 21:30:22 by ncanchel          #+#    #+#             */
/*   Updated: 2026/10/23 03:16:30 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*ptr;

	if (!new || !lst)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	ptr = *lst;
	while (ptr->next != NULL)
		ptr = ptr->next;
	ptr->next = new;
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

int	main(void)
{
	t_list	*cursor;

	t_list	*Z = m_lstnew("Hugo");

	t_list	*A = m_lstnew("Benjamin");
	t_list	*B = m_lstnew("Antoine");
	t_list	*C = m_lstnew("Alex");

	A->next = B;
	B->next = C;
	cursor = A;
	while (cursor)
	{
		printf("%s\n", (char*)cursor->content);
		cursor = cursor->next;
	}

	printf("\n");
	cursor = A;
	ft_lstadd_back(&cursor, Z);

	while (cursor)
	{
		printf("%s\n", (char*)cursor->content);
		cursor = cursor->next;
	}

	free(A);
	free(B);
	free(C);
	free(Z);
}
*/
