/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmochevi <lmochevi@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:12:52 by lmochevi          #+#    #+#             */
/*   Updated: 2026/12/08 14:12:54 by lmochevi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	int		size;

	if (!lst || !f || !del)
		return (NULL);
	size = ft_lstsize(lst);
	while (lst != NULL)
	{
		new_list = malloc(sizeof(t_list));
		if (!new_list)
		{
			ft_lstclear(new_list, del);
			return (NULL);
		}
		new_list = ft_lstnew(lst->content);
		new_list->next = lst->next;
		lst = lst->next;
	}
	return (*new_list);
}
