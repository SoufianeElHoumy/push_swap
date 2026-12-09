/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soel-hou <soel-hou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 09:58:29 by soel-hou          #+#    #+#             */
/*   Updated: 2026/12/09 09:58:46 by soel-hou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static size_t	count_word(char const *str, char c)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	while (str[i])
	{
		while (str[i] != '\0' && str[i] == c)
			i++;
		if (str[i] != '\0' && str[i] != c)
			j++;
		while (str[i] != '\0' && str[i] != c)
			i++;
	}
	return (j);
}

static size_t	count_lenth(char const *str, char c)
{
	size_t	i;

	i = 0;
	while (str[i] != '\0' && str[i] != c)
		i++;
	return (i);
}

static char	*allocat(char const *str, size_t i)
{
	char	*word;
	size_t	len;

	word = malloc((i + 1) * sizeof(char));
	if (word == NULL)
		return (NULL);
	len = 0;
	while (len < i)
	{
		word[len] = str[len];
		len++;
	}
	word[len] = '\0';
	return (word);
}

static void	free_split(char **str, size_t j)
{
	while (j > 0)
		free(str[--j]);
	free(str);
}

char	**ft_split(char const *s, char c)
{
	char	**str;
	size_t	i;
	size_t	j;
	size_t	lenth;

	if (s == NULL)
		return (NULL);
	i = 0;
	j = 0;
	lenth = count_word(s, c);
	str = malloc((lenth + 1) * sizeof(char *));
	if (str == NULL)
		return (NULL);
	while (j < lenth)
	{
		while (s[i] != '\0' && s[i] == c)
			i++;
		str[j] = allocat(&s[i], count_lenth(&s[i], c));
		if (str[j] == NULL)
			return (free_split(str, j), NULL);
		i = i + count_lenth(&s[i], c);
		j++;
	}
	str[j] = NULL;
	return (str);
}
