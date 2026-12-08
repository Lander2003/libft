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
	int		i;
	int		j;
	char	*joined_string;

	if (!s1 || !s2)
		return (NULL);
	i = 0;
	j = 0;
	joined_string = malloc((ft_strlen(s1) + ft_strlen(s2) + 1) * sizeof(char));
	if (!joined_string)
		return (NULL);
	while (s1[i])
		joined_string[i] = s1[i++];
	while (s2[j])
		joined_string[i++] = s2[j++];
	joined_string[i] = '\0';
	return (joined_string);
}
