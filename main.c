#include "libft.h"
#include <unistd.h>
#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <fcntl.h>

/*
void	f(unsigned int i, char *c)
{
	(void)i;

	if(*c >= 'a' && *c <= 'z')
		*c -= 32;
}


char	f(unsigned int i, char c)
{
	(void)i;
	if(c >= 'a' && c <= 'z')
		c -= 32;
	return(c);
}
*/

int	main(void)
{
	/*-------------------libc-functions-----------------------*/
	/*
	//ft_isalpha
	printf("ft_isaplha('a') -> %d\n", ft_isalpha('a'));
	printf("ft_isaplha('B') -> %d\n", ft_isalpha('B'));
	printf("ft_isaplha('1') -> %d\n", ft_isalpha('1'));
	printf("ft_isaplha('-') -> %d\n", ft_isalpha('-'));


	//ft_isdigit
	printf("ft_isdigit('4') -> %d\n", ft_isdigit('4'));
	printf("ft_isdigit('0') -> %d\n", ft_isdigit('0'));
	printf("ft_isdigit('9') -> %d\n", ft_isdigit('9'));
	printf("ft_isdigit('a') -> %d\n", ft_isdigit('a'));


	//ft_isalnum
	printf("ft_isalnum('4') -> %d\n", ft_isalnum('4'));
	printf("ft_isalnum('0') -> %d\n", ft_isalnum('0'));
	printf("ft_isalnum('a') -> %d\n", ft_isalnum('a'));
	printf("ft_isalnum('B') -> %d\n", ft_isalnum('B'));
	printf("ft_isalnum('*') -> %d\n", ft_isalnum('*'));


	//ft_isascii
	printf("ft_isascii('4') -> %d\n", ft_isascii('4'));
	printf("ft_isascii('z') -> %d\n", ft_isascii('z'));
	printf("ft_isascii(246) -> %d\n", ft_isascii(246));
	printf("ft_isascii('\0') -> %d\n", ft_isascii('\0'));
	printf("ft_isascii('?') -> %d\n", ft_isascii('?'));


	//ft_isprint
	printf("ft_isprint('\n') -> %d\n", ft_isprint('\n'));
	printf("ft_isprint(' ') -> %d\n", ft_isprint(' '));
	printf("ft_isprint('/') -> %d\n", ft_isprint('/'));
	printf("ft_isprint('0') -> %d\n", ft_isprint('0'));


	//ft_strlen
	printf("ft_strlen(rabi) -> %d\n", ft_strlen("rabi"));
	printf("ft_strlen(ra\0bi) -> %d\n", ft_strlen("ra\0bi"));
	printf("ft_strlen(ra bi) -> %d\n", ft_strlen("ra bi"));
	printf("ft_strlen(r) -> %d\n", ft_strlen("r"));	
	printf("ft_strlen() -> %d\n", ft_strlen(""));
	printf("ft_strlen( ) -> %d\n", ft_strlen(" "));


	//ft_memset
	char s[] = "rabi";
	ft_memset(s, 's', 3);
	printf("ft_memset(rabi, 3, s) -> %s\n", s);


	//ft_bzero
	char s[] = "rabi";
	ft_bzero(s, 3);
	printf("ft_bzero(rabi, 3) -> %s\n", s);


	//ft_memcpy
	char dest[] = "rabia";
	char *src = "selam";
	ft_memcpy(dest, src, 3);
	printf("%s\n", dest);


	//ft_memmove
	char dest[] = "rabia";
	char *src = "selam";
        ft_memmove(dest, src, 3);
        printf("%s\n", dest);
	

	//ft_strlcpy
	char dest[] = "rabia";
        char *src = "selam";
        int i = ft_strlcpy(dest, src, 3);
        printf("%d\n", i);


	//ft_strlcat
	char dest[] = "rabia";
        char *src = "selam";
        int i = ft_strlcat(dest, src, 12);
        printf("%d\n", i);


	//ft_toupper
	printf("ft_toupper(68) -> %d\n", ft_toupper(68));
	printf("ft_toupper('i') -> %d\n", ft_toupper('i'));
	printf("ft_toupper('A') -> %d\n", ft_toupper('A'));
	printf("ft_toupper( ) -> %d\n", ft_toupper(' '));


	//ft_tolower
	printf("ft_tolower(68) -> %d\n", ft_tolower(68));
	printf("ft_tolower('i') -> %d\n", ft_tolower('i'));
	printf("ft_tolower('A') -> %d\n", ft_tolower('A'));
	printf("ft_tolower( ) -> %d\n", ft_tolower(' '));


	//ft_strchr
	char *s = ft_strchr("rabi", 'a');
	printf("ft_strchr(rabi, a) -> %s\n", s);


	//ft_strrchr
	char *s = ft_strrchr("rabia", 'a');
	printf("ft_strrchr(rabia, a) -> %s\n", s);


	//ft_strncmp
	char *s1 = "rabia";
        char *s2 = "rabis";
        int i = ft_strncmp(s1, s2, 6);
        printf("%d\n", i);


	//ft_memchr
	printf("ft_memchr(rabi, a, 5) -> %s\n", (char *)ft_memchr("rabi", 'a', 5));


	//ft_memcmp
	printf("ft_memcmp(rabia, rabis, 6) - %d\n", ft_memcmp("rabia", "rabis", 6));	

	//ft_strnstr
	char *s = ft_strnstr("rabiabugunmutlu", "bugun", 24);
	printf("ft_strnstr(rabiabugunmutlu, bugun, 4) -> %p\n", s);


	//ft_atoi
	printf("ft_atoi(   -1232hsdfcseh) -> %d\n", ft_atoi("   -1232hsdfcseh"));
		

	//ft_calloc
	char *s = ft_calloc(6, 1);
	printf("%s\n", s);
	free(s);

	
	//ft_strdup
	char *a = ft_strdup("rabi"); 
	printf("ft_strdup(rabi) -> %s\n", a);
	free(a);
	*/


	/*-------------------additional-functions-----------------------*/

	/*
	//ft_substr
	char *a;
	a = ft_substr("rabi", 1, 2);
	printf("ft_substr(rabi, 1, 2) -> %s\n", a);
	free(a);


	//ft_strjoin
	char *a;
	a = ft_strjoin("rabi", "aydin");
	printf("ft_strjoin(rabi, aydin) -> %s\n", a);
	free(a);


	//ft_strtrim
	char *a;
	a = ft_strtrim("xxxxxrabixxxx", "xxxx");
	printf("ft_strtrim(xxxxrabixxxx, xxxx) -> %s\n", a);
	free(a);


	//ft_split
	int i;
	char **arr = ft_split("selam bugun nasılsın ?", ' ');

	if (!arr)
		return (1);
	i = 0;
	while (arr[i])
	{
		printf("%s\n", arr[i]);
		i++;
	}


	//ft_itoa
	char *a;
	a = ft_itoa(-321432);
	printf("ft_itoa(-321432) -> %s\n", a);
	free(a);


	//ft_strmapi
	char *a;
	const char *s = "rabi";
	a = ft_strmapi(s, f);
	printf("string -> %s\n", a);
	free(a);

	
	//ft_striteri
	char s[] = "rabi";
	ft_striteri(s, f);
	printf("new string -> %s\n", s);


	//file descriptions
	int fd;
	fd = open("test.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
	
	//ft_putchar_fd
	ft_putchar_fd('a', fd);
	ft_putchar_fd('b', 1);


	//ft_putstr_fd
	ft_putstr_fd("rabi", fd);


	//ft_putendl_fd
	ft_putendl_fd("rabis", fd);


	//ft_putnbr_fd
	ft_putnbr_fd(-34223435, fd);

	close(fd);
	*/

	/*-------------------linked-lists-----------------------*/

	//ft_lstnew
	//ft_lstadd_front
	//ft_lstsize
	//ft_lstlast
	//ft_lstadd_back
	//ft_lstdelone
	//ft_lstclear
	//ft_lstiter
	//ft_lstmap
	
	unsigned int i;
	t_list	*head;
	t_list	*a;
	t_list	*b;
	t_list	*c;

	head = NULL;

	head = ft_lstnew(ft_strdup("rabi"));
	a = ft_lstnew(ft_strdup("selam"));
	c = ft_lstnew(ft_strdup("hiii"));
	b = ft_lstnew(ft_strdup("aydin"));
	ft_lstadd_front(&head, a);
	ft_lstadd_front(&head, c);
	ft_lstadd_back(&head, b);
	i = ft_lstsize(head);
	printf("list size -> %d\n", i);
	while (head)
	{
		printf("%s\n",(char *)head->content);
		head = head->next;
	}
	printf(NULL);
	ft_lstlast(c);
	ft_lstdelone(b, free);
	
}
