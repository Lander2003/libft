/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmochevi <lmochevi@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 21:21:36 by lmochevi          #+#    #+#             */
/*   Updated: 2026/12/26 15:53:06 by lmochevi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	start;
	size_t	destination;
	size_t	source;

	destination = 0;
	while (destination < size && dst[destination] != '\0')
		destination++;
	source = ft_strlen(src);
	if (size <= destination)
		return (size + source);
	i = destination;
	start = 0;
	while (i < (size - 1) && src[start] != '\0')
	{
		dst[i] = src[start];
		i++;
		start++;
	}
	dst[i] = '\0';
	return (destination + source);
}
