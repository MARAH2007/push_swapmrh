/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mnazzal <mnazzal@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/23 07:48:02 by mnazzal           #+#    #+#             */
/*   Updated: 2026/09/23 07:56:18 by mnazzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*current;
	t_list	*sa;

	current = *lst;
	while (current != NULL)
	{
		sa = current ->next;
		del(current->content);
		free(current);
		current = sa;
	}
	*lst = NULL;
}
