/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samrazaf <samrazaf@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/30 14:15:30 by samrazaf          #+#    #+#             */
/*   Updated: 2026/02/09 13:46:22 by samrazaf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*src;
	unsigned char		chr;
	int					i;

	src = s;
	chr = (unsigned char)c;
	i = 0;
	while (n > 0)
	{
		if (src[i] == chr)
			return ((char *)&src[i]);
		i ++;
		n --;
	}
	return (0);
}
