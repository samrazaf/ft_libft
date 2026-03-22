/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samrazaf <samrazaf@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 12:05:38 by samrazaf          #+#    #+#             */
/*   Updated: 2026/02/09 13:46:57 by samrazaf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int	i;
	int	j;

	i = 0;
	while (s[i])
		i++;
	j = 0;
	while (j <= i)
	{
		if ((unsigned char)s[j] == (unsigned char)c)
			return ((char *)&s[j]);
		j ++;
	}
	if ((unsigned char)c == '\0')
		return ((char *)&s[j]);
	return (0);
}
