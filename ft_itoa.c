/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmochevi <lmochevi@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 16:39:09 by lmochevi          #+#    #+#             */
/*   Updated: 2026/12/02 16:41:27 by lmochevi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	num_length(long n);

char	*ft_itoa(int n)
{
	long	length;
	long	num;
	char	*str;

	num = n;
	length = num_length(num);
	if (num < 0)
	{
		sign = -1;
		num = num * -1;
	}
	str = malloc((length + 1) * sizeof(char));
	if (!str)
		return (NULL);
	str[length--] = '\0';
	while (length >= 0)
	{
		str[length] = (num % 10) + '0';
		num = num / 10;
		length--;
	}
	if (n < 0)
		str[0] = '-';
	return (str);
}

static int	num_length(long n)
{
	long	i;

	i = 0;
	if (n == 0)
		return (1);
	if (n < 0)
	{
		i++;
		n *= -1;
	}
	while (n > 0)
	{
		n = n / 10;
		i++;
	}
	return (i);
}
