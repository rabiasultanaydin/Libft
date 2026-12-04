/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raaydin <raaydin@student.42kocaeli.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:13:44 by raaydin           #+#    #+#             */
/*   Updated: 2026/12/03 21:30:36 by raaydin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	while (n > 0)
	{
		if ((const unsigned char *)s1 != (const unsigned char *)s2)
			return (*(const unsigned char *)s1 - (*(const unsigned char *)s2);
		s1 = (const unsigned char *)s1 + 1;
		s2 = (const unsigned char *)s2 + 1;
		n--;
	}
	return (0);
}
