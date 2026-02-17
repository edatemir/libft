/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etemir <etemir@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 15:30:10 by etemir            #+#    #+#             */
/*   Updated: 2026/02/05 11:24:59 by etemir           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*p;
	unsigned char		uc;
	size_t				i;

	p = (unsigned char *)s;
	uc = (unsigned char)c;
	i = 0;
	while (n > i)
	{
		if (p[i] == uc)
			return ((void *)&p[i]);
		i++;
	}
	return (NULL);
}
