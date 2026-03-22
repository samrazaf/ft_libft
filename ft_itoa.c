/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samrazaf <samrazaf@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 12:39:02 by samrazaf          #+#    #+#             */
/*   Updated: 2026/02/09 13:45:17 by samrazaf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_n(long n)
{
	size_t	len;

	len = 0;
	if (n == 0)
		return (1);
	if (n < 0)
	{
		len++;
		n = -n;
	}
	while (n > 0)
	{
		len++;
		n /= 10;
	}
	return (len);
}

static void	posit_n(char *ptr, long nb, size_t len)
{
	while (nb > 0)
	{
		ptr[len] = (nb % 10) + '0';
		nb /= 10;
		len--;
	}
}

char	*ft_itoa(int n)
{
	size_t	len;
	long	nb;
	char	*ptr;

	len = count_n(n);
	nb = (long)n;
	ptr = malloc(sizeof(char) * (len + 1));
	if (!ptr)
		return (NULL);
	ptr[len] = '\0';
	if (nb == 0)
	{
		ptr[0] = '0';
		return (ptr);
	}
	if (nb < 0)
	{
		ptr[0] = '-';
		nb = -nb;
	}
	len--;
	posit_n(ptr, nb, len);
	return (ptr);
}
