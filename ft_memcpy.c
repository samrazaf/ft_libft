/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samrazaf <samrazaf@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 11:54:49 by samrazaf          #+#    #+#             */
/*   Updated: 2026/02/09 15:04:38 by samrazaf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*ptr;
	const unsigned char	*str;

	ptr = dest;
	str = src;
	if (!dest && !src)
		return (0);
	while (n > 0)
	{
		*ptr++ = *str++;
		n --;
	}
	return (dest);
}
