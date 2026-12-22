/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raaydin <raaydin@student.42kocaeli.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 18:37:34 by raaydin           #+#    #+#             */
/*   Updated: 2026/12/09 18:37:37 by raaydin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	if (!s || !f)
		return ;
	i = 0;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}

#include <stdio.h>
static void func(unsigned int i, char *s)
{
	s[i] = s[i] + (char)i;
}

int main()
{
	char *s = "rabi";
	ft_striteri(s, func);
	printf("%s", s);
}
