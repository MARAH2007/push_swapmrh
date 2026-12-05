/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mnazzal <mnazzal@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/16 18:06:23 by mnazzal           #+#    #+#             */
/*   Updated: 2026/09/27 10:40:49 by mnazzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	counter;
	size_t	i;
	size_t	j;
	char	*newstring;

	counter = ft_strlen(s1);
	i = 0;
	j = 0;
	while (s1[i] != '\0' && ft_strchr(set, s1[i]) != NULL)
		i++;
	while (counter > i && ft_strchr(set, s1[counter - 1]) != NULL)
		counter--;
	newstring = malloc(counter - i + 1);
	if (!newstring)
		return (NULL);
	while (i < counter)
	{
		newstring[j] = s1[i];
		i++;
		j++;
	}
	newstring[j] = '\0';
	return (newstring);
}
