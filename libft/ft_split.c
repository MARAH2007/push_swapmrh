/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mnazzal <mnazzal@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/26 10:38:43 by mnazzal           #+#    #+#             */
/*   Updated: 2026/09/27 10:51:58 by mnazzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static size_t	countinword(char *s, char c)
{
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			count++;
		i++;
	}
	return (count);
}

static char	*wordtoword(char const *s, char c)
{
	size_t	i;
	size_t	length;
	char	*word;

	i = 0;
	while (s[i] != '\0' && s[i] != c)
		i++;
	length = i;
	word = malloc(length + 1);
	if (!word)
		return (NULL);
	i = 0;
	while (i < length)
	{
		word[i] = s[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

static char	**free_result(size_t j, char **result)
{
	while (j > 0)
	{
		j--;
		free(result[j]);
	}
	free(result);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	size_t	count;
	size_t	i;
	size_t	j;
	char	**result;

	count = countinword((char *)s, c);
	result = malloc((count + 1) * sizeof(char *));
	if (!result || !s)
		return (NULL);
	i = 0;
	j = 0;
	while (j < count)
	{
		while (s[i] == c)
			i++;
		result[j] = wordtoword(&s[i], c);
		if (!result[j])
			return (free_result(j, result));
		while (s[i] != c && s[i] != '\0')
			i++;
		j++;
	}
	result[j] = NULL;
	return (result);
}
