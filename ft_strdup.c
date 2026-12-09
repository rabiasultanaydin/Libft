#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	i;
	size_t	len;
	char	*p;

	len = ft_strlen(s);
	p = malloc(len * 1);
	if (!p)
		return (NULL);
	i = 0;
	while (i <= len)
	{
		p[i] = s[i];
		i++;
	}
	return (p);
}
