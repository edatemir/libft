/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etemir <etemir@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 15:30:31 by etemir            #+#    #+#             */
/*   Updated: 2026/02/05 11:19:58 by etemir           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	unsigned int	c;
	unsigned int	j;
	unsigned int	d;

	j = 0;
	d = ft_strlen(dst);
	c = ft_strlen(src);
	if (size < d)
		return (size + c);
	while (src[j] != '\0' && (d + 1 + j) < size)
	{
		dst[d + j] = src[j];
		j++;
	}
	dst[d + j] = '\0';
	return (d + c);
}
