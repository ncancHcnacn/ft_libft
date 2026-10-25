/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncanchel <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 20:28:40 by ncanchel          #+#    #+#             */
/*   Updated: 2026/10/23 03:10:43 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next != NULL)
		lst = lst->next;
	return (lst);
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
	t_list	*A = m_lstnew("Je suis le premier");
	t_list	*B = m_lstnew("Je suis le deuxieme");
	t_list	*C = m_lstnew("Je suis le dernier");

	A->next = B;
	B->next = C;

	printf("%s\n", (char*)ft_lstlast(A)->content);
	free(A);
	free(B);
	free(C);
}
*/
