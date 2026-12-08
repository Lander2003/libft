/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmochevi <lmochevi@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 20:05:04 by lmochevi          #+#    #+#             */
/*   Updated: 2026/11/30 20:05:05 by lmochevi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strdup(const char *s)
{
	int		i;
	int		j;
	char	*string;

	i = 0;
	j = 0;
	while (s[i] != '\0')
		i++;
	string = malloc((i + 1) * sizeof(char));
	if (!string)
		return (NULL);
	while (j < i)
	{
		string[j] = s[j];
		j++;
	}
	string[j] = '\0';
	return (string);
}
