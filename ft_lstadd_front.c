/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncanchel <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 19:14:52 by ncanchel          #+#    #+#             */
/*   Updated: 2026/10/23 02:49:26 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	new->next = *lst;
	*lst = new;
	return ;
}
/*
static	t_list	*m_lstnew(void *content)
{
	t_list	*new_node;

	new_node = malloc(sizeof(t_list));
	if (!new_node)
		return (NULL);
	new_node->next = NULL;
	new_node->content = content;
	return (new_node);
}

int	main(void)
{
	t_list	*cursor;
	t_list	*A = m_lstnew("Nicolas");
	t_list	*B = m_lstnew("Paul");
	A->next = B;
	t_list	*C = m_lstnew("Corto");
	B->next = C;

	cursor = A;
	while (cursor)
	{
		printf("%s\n", (char *)cursor->content);
		cursor = cursor->next;
	}
	printf("\n");
	t_list	*NEW = m_lstnew("Ludovic");
	cursor = A;
	ft_lstadd_front(&cursor, NEW);
	while (cursor)
	{
		printf("%s\n", (char *)cursor->content);
		cursor = cursor->next;
	}
	free(A);
	free(B);
	free(C);
	free(NEW);
}
*/
