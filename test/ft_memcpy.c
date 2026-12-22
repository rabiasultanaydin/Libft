/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raaydin <raaydin@student.42kocaeli.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:09:04 by raaydin           #+#    #+#             */
/*   Updated: 2026/12/01 17:14:45 by raaydin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t	i;

	if (!dest && !src)
		return (NULL);
	i = 0;
	while (i < n)
	{
		((unsigned char *)dest)[i] = ((unsigned char *)src)[i];
		i++;
	}
	return (dest);
}
#include <string.h>
#include <stdio.h>
int main()
{
	unsigned char dst[] = "merhabanerhaba";
	unsigned char dst2[] = "merhabanerhaba";
	unsigned char *res = ft_memcpy(dst + 2, dst, 8);
	unsigned char *res2 = memcpy(dst2 + 2, dst2, 8);
	printf("ft_memcpy = %s\n", res);
	printf("memcpy = %s\n", res2);
}
