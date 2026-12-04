/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raaydin <raaydin@student.42kocaeli.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 03:20:27 by raaydin           #+#    #+#             */
/*   Updated: 2026/11/28 05:08:09 by raaydin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strrchr(const char *s, int c)
{
	int			i;
	const char	*last;

	i = 0;
	last = NULL;
	while (s[i])
	{
		if (s[i] == c)
		{
			last = &s[i];
		}
		i++;
	}
	if (c == '\0')
		return (&s[i]);
	return (last);
}
