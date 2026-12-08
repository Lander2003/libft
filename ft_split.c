/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmochevi <lmochevi@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 16:05:51 by lmochevi          #+#    #+#             */
/*   Updated: 2026/12/02 16:11:33 by lmochevi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_words(const char *s, char c);
static void		free_everything(char **ptr, int j);
static char		**split_words(char **result, char const *s, char c);

char	**ft_split(char const *s, char c)
{
	int		word_count;
	char	**result;

	if (!s)
		return (NULL);
	word_count = count_words(s, c);
	result = malloc((word_count + 1) * sizeof(char *));
	if (!result)
		return (NULL);
	result = split_words(result, s, c);
	return (result); 
}

static char	**split_words(char **result, char const *s, char c)
{
	int		i;
	int		j;
	int		start;

	i = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (!s[i])
			break ;
		start = i;
		while (s[i] && s[i] != c)
			i++;
		result[j] = ft_substr(s, start, (i - start));
		if (!result[j])
		{
			free_everything(result, j);
			return (NULL);
		}
		j++;
	}
	result[j] = NULL;
	return (result);
}

static void	free_everything(char **ptr, int j)
{
	int	i;

	i = 0;
	while (i < j)
	{
		free(ptr[i]);
		i++;
	}
	free(ptr);
}

static size_t	count_words(const char *s, char c)
{
	size_t	i;
	size_t	in_word;
	size_t	word_count;

	i = 0;
	in_word = 0;
	word_count = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c && in_word != 1)
		{
			in_word = 1;
			word_count++;
		}
		if (s[i] == c)
			in_word = 0;
		i++;
	}
	return (word_count);
}
