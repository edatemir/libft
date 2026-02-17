/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etemir <etemir@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 15:30:40 by etemir            #+#    #+#             */
/*   Updated: 2026/02/03 18:58:14 by etemir           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	a;

	i = 0;
	if (little[0] == '\0')
		return ((char *)big);
	while (big[i] != '\0' && i < len)
	{
		a = 0;
		while (big[i + a] != '\0' && big[i + a] == little[a] && i + a < len)
		{
			if (little[a + 1] == '\0')
				return ((char *)&big[i]);
			a++;
		}
		i++;
	}
	return (NULL);
}
