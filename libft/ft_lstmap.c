/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mnazzal <mnazzal@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/20 14:04:35 by mnazzal           #+#    #+#             */
/*   Updated: 2026/09/20 16:43:53 by mnazzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*newnode;
	void	*temp;
	t_list	*newlist;

	newlist = NULL;
	while (lst != NULL)
	{
		temp = f(lst -> content);
		newnode = ft_lstnew (temp);
		if (newnode == NULL)
		{
			ft_lstclear(&newlist, del);
			return (NULL);
		}
		ft_lstadd_back (&newlist, newnode);
		lst = lst -> next;
	}
	return (newlist);
}
