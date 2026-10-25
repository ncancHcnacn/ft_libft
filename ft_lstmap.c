/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncanchel <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 23:49:22 by ncanchel          #+#    #+#             */
/*   Updated: 2026/10/23 04:41:02 by ncanchel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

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

static	void	m_lstadd_back(t_list **lst, t_list *new)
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

static	void	m_lstclear(t_list **lst, void (*del)(void *))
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

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_node;
	t_list	*new_lst;
	void	*content;

	if (!lst)
		return (NULL);
	new_lst = NULL;
	while (lst)
	{
		content = (*f)(lst->content);
		new_node = m_lstnew(content);
		if (!new_node)
		{
			(*del)(content);
			m_lstclear(&new_lst, del);
			return (NULL);
		}
		m_lstadd_back(&new_lst, new_node);
		lst = lst->next;
	}
	new_node->next = NULL;
	return (new_lst);
}
/*
static void	*f_map(void *content)
{
	char	*src;
	char	*dup;
	int		i;

	src = (char *)content;
	i = 0;
	while (src[i])
		i++;
	dup = malloc(i + 1);
	if (!dup)
		return (NULL);
	i = 0;
	while (src[i])
	{
		dup[i] = src[i] + 1;
		i++;
	}
	dup[i] = '\0';
	return (dup);
}

static void	del_content(void *content)
{
	free(content);
}

static void	print_lst(t_list *lst)
{
	while (lst)
	{
		printf("%s\n", (char *)lst->content);
		lst = lst->next;
	}
}

int	main(void)
{
	t_list	*a;
	t_list	*b;
	t_list	*c;
	t_list	*new_lst;
	char	str_a[] = "Non";
	char	str_b[] = "Non et Non";
	char	str_c[] = "Toujours Non";

	a = m_lstnew(str_a);
	b = m_lstnew(str_b);
	c = m_lstnew(str_c);
	a->next = b;
	b->next = c;
	printf("--- liste originale ---\n");
	print_lst(a);
	new_lst = ft_lstmap(a, f_map, del_content);
	printf("\n--- nouvelle liste ---\n");
	print_lst(new_lst);
	printf("\n--- originale (inchangée) ---\n");
	print_lst(a);
	m_lstclear(&new_lst, del_content);
	free(a);
	free(b);
	free(c);
	return (0);
}
*/
