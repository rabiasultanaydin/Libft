/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raaydin <raaydin@student.42kocaeli.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 19:43:12 by raaydin           #+#    #+#             */
/*   Updated: 2026/12/03 19:43:14 by raaydin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;
	size_t	len;
	size_t	srclen;

	len = ft_strlen(dst);
	srclen = ft_strlen(src);
	if (size <= len)
		return (size + srclen);
	i = len;
	j = 0;
	while (src[j] && (i < size - 1))
	{
		dst[i] = src[j];
		i++;
		j++;
	}
	dst[i] = '\0';
	return (len + srclen);
}

#include <stdio.h>
int main()
{
	char dest[100] = "rabia";
	printf("%zu", ft_strlcat(dest, " sultan", 7)); 
}
