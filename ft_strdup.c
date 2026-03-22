/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samrazaf <samrazaf@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/30 15:33:01 by samrazaf          #+#    #+#             */
/*   Updated: 2026/02/09 13:47:00 by samrazaf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*ptr;
	int		i;
	int		n;

	i = ft_strlen(s);
	n = 0;
	ptr = malloc(sizeof(char) * (i + 1));
	if (!ptr)
		return (0);
	while (n < i)
	{
		ptr[n] = s[n];
		n ++;
	}
	ptr[n] = '\0';
	return (ptr);
}
