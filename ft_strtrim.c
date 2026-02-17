/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etemir <etemir@student.42istanbul.com.t    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 12:22:28 by etemir            #+#    #+#             */
/*   Updated: 2026/02/05 11:16:09 by etemir           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*trim;
	int		i;
	int		a;
	int		x;

	x = 0;
	a = ft_strlen(s1);
	i = 0;
	if (!s1 || !set)
		return (NULL);
	while (s1[i] && ft_strchr(set, s1[i]))
		i++;
	while (a > i && ft_strchr(set, s1[a - 1]))
		a--;
	trim = (char *)malloc(sizeof(char) * (a - i + 1));
	if (!trim)
		return (NULL);
	while (a > i)
	{
		trim[x] = s1[i];
		i++;
		x++;
	}
	trim[x] = '\0';
	return (trim);
}
