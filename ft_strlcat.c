/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samrazaf <samrazaf@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 12:01:11 by samrazaf          #+#    #+#             */
/*   Updated: 2026/02/09 13:47:09 by samrazaf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	a;
	size_t	b;

	a = ft_strlen(dst);
	b = ft_strlen(src);
	i = 0;
	if (!dst || !src)
		return (0);
	if (size <= a)
		return (b + size);
	while (src[i] != '\0' && i < size - a - 1)
	{
		dst[a + i] = src[i];
		i = i + 1;
	}
	dst[a + i] = '\0';
	return (a + b);
}
