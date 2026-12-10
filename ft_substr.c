/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raaydin <raaydin@student.42kocaeli.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 18:49:42 by raaydin           #+#    #+#             */
/*   Updated: 2026/12/09 19:29:10 by raaydin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	s_len;
	size_t	p_len;
	char	*p;

	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	p_len = 0;
	if ((size_t)start > s_len)
	{
		p_len = s_len - (size_t)start;
		if (p_len > len)
			p_len = len;
	}
	p = malloc(p_len + 1);
	if (!p)
		return (NULL);
	i = 0;
	while (i < p_len)
	{
		p[i] = s[(size_t)start + i];
		i++;
	}
	p[i] = '\0';
	return (p);
}