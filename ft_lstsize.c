/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                   +:+ +:+         +:+      */
/*   By: ncanchel <ncanchel@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/22 20:15:53 by ncanchel         #+#    #+#              */
/*   Updated: 2026/10/23 03:05:17 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

int	ft_lstsize(t_list *lst)
{
	int	i;

	i = 0;
	while (lst)
	{
		i++;
		lst = lst->next;
	}
	return (i);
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
	t_list	*A = m_lstnew("1");
	t_list	*B = m_lstnew("2");
	t_list	*C = m_lstnew("3");
	t_list	*D = m_lstnew("4");

	A->next = B;
	B->next = C;
	C->next = D;

	printf("%d\n", ft_lstsize(A));

	free(A);
	free(B);
	free(C);
	free(D);
}
*/
