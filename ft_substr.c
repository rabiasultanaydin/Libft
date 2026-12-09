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
	p_len  = s_len - (size_t)start;
	if (p_len > s_len)
		p_len = s_len;
	p = malloc(p_len + 1);
	if(!p)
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
