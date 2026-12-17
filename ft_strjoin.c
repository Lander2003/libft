/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmochevi <lmochevi@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 20:23:40 by lmochevi          #+#    #+#             */
/*   Updated: 2026/11/30 20:23:42 by lmochevi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	i;
	size_t	j;
	char	*joined_string;

	if (!s1 || !s2)
		return (NULL);
	joined_string = malloc((ft_strlen(s1) + ft_strlen(s2) + 1) * sizeof(char));
	if (!joined_string)
		return (NULL);
	i = 0;
	while (s1[i] != '\0')
	{
		joined_string[i] = s1[i];
		i++;
	}
	j = 0;
	while (s2[j] != '\0')
	{
		joined_string[i + j] = s2[j];
		j++;
	}
	joined_string[i + j] = '\0';
	return (joined_string);
}
