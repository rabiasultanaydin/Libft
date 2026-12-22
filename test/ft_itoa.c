/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raaydin <raaydin@student.42kocaeli.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 18:51:45 by raaydin           #+#    #+#             */
/*   Updated: 2026/12/09 18:52:34 by raaydin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_numberlen(long number)
{
	int	i;

	if (number <= 0)
		i = 1;
	else
		i = 0;
	while (number != 0)
	{
		i++;
		number /= 10;
	}
	return (i);
}

char	*ft_itoa(int n)
{
	int		i;
	long	number;
	char	*s;

	number = n;
	i = ft_numberlen(number);
	s = malloc(i + 1);
	if (!s)
		return (NULL);
	s[i] = '\0';
	if (number < 0)
	{
		s[0] = '-';
		number = -number;
	}
	if (number == 0)
		s[0] = '0';
	while (number > 0)
	{
		i--;
		s[i] = (number % 10) + '0';
		number /= 10;
	}
	return (s);
}

#include <stdio.h>
int main()
{
	char	*s = ft_itoa(-223284);
	printf("%s", s);
	free(s);

}
