/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etemir <etemir@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 14:00:34 by etemir            #+#    #+#             */
/*   Updated: 2026/02/05 11:22:58 by etemir           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_count_words(const char *s, char c)
{
	int	i;
	int	words;

	i = 0;
	words = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
		{
			words++;
			while (s[i] && s[i] != c)
				i++;
		}
	}
	return (words);
}

static void	free_words(char **words, int filled)
{
	while (filled > 0)
		free(words[--filled]);
	free(words);
}

static int	add_word(char **dst, const char *s, char c, int *i)
{
	int	start;
	int	len;

	while (s[*i] && s[*i] == c)
		(*i)++;
	start = *i;
	while (s[*i] && s[*i] != c)
		(*i)++;
	len = *i - start;
	if (len <= 0)
		return (1);
	*dst = ft_substr(s, start, len);
	if (!*dst)
		return (0);
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**words;
	int		i;
	int		j;
	int		total_world;

	total_world = ft_count_words(s, c);
	if (!s)
		return (NULL);
	words = (char **)malloc(sizeof(char *) * (ft_count_words(s, c) + 1));
	if (!words)
		return (NULL);
	i = 0;
	j = 0;
	while (j < total_world)
	{
		if (!add_word(&words[j], s, c, &i))
			return (free_words(words, j), NULL);
		if (words[j] != NULL)
			j++;
	}
	words[j] = NULL;
	return (words);
}
