#include "libft.h"
#include <stdio.h>
#include <ctype.h>
#include <string.h>

int	main(void)
{
	/*-------------------libc-functions-----------------------*/
	printf("ft_isaplha('a') -> %d\n", ft_isalpha('a'));
	printf("ft_isaplha('B') -> %d\n", ft_isalpha('B'));
	printf("ft_isaplha('1') -> %d\n", ft_isalpha('1'));
	printf("ft_isaplha('-') -> %d\n", ft_isalpha('-'));


	printf("ft_isdigit('4') -> %d\n", ft_isdigit('4'));
	printf("ft_isdigit('0') -> %d\n", ft_isdigit('0'));
	printf("ft_isdigit('9') -> %d\n", ft_isdigit('9'));
	printf("ft_isdigit('a') -> %d\n", ft_isdigit('a'));


	printf("ft_isalnum('4') -> %d\n", ft_isalnum('4'));
	printf("ft_isalnum('0') -> %d\n", ft_isalnum('0'));
	printf("ft_isalnum('a') -> %d\n", ft_isalnum('a'));
	printf("ft_isalnum('B') -> %d\n", ft_isalnum('B'));
	printf("ft_isalnum('*') -> %d\n", ft_isalnum('*'));


	printf("ft_isascii('4') -> %d\n", ft_isascii('4'));
	printf("ft_isascii('z') -> %d\n", ft_isascii('z'));
	printf("ft_isascii(246) -> %d\n", ft_isascii(246));
	printf("ft_isascii('') -> %d\n", ft_isascii('\0'));
	printf("ft_isascii('?') -> %d\n", ft_isascii('?'));


	printf("ft_isprint('') -> %d\n", ft_isprint('\n'));
	printf("ft_isprint(' ') -> %d\n", ft_isprint(' '));
	printf("ft_isprint('/') -> %d\n", ft_isprint('/'));
	printf("ft_isprint('0') -> %d\n", ft_isprint('0'));


	printf("ft_strlen(rabi) -> %ld\n", ft_strlen("rabi"));
	printf("ft_strlen(rabi) -> %ld\n", ft_strlen("ra\0bi"));
	printf("ft_strlen(ra bi) -> %ld\n", ft_strlen("ra bi"));
	printf("ft_strlen(r) -> %ld\n", ft_strlen("r"));	
	printf("ft_strlen() -> %ld\n", ft_strlen(""));
	printf("ft_strlen( ) -> %ld\n", ft_strlen(" "));


	printf("ft_toupper(68) -> %d\n", ft_toupper(68));
	printf("ft_toupper('i') -> %d\n", ft_toupper('i'));
	printf("ft_toupper('A') -> %d\n", ft_toupper('A'));
	printf("ft_toupper( ) -> %d\n", ft_toupper(' '));


	printf("ft_tolower(68) -> %d\n", ft_tolower(68));
	printf("ft_tolower('i') -> %d\n", ft_tolower('i'));
	printf("ft_tolower('A') -> %d\n", ft_tolower('A'));
	printf("ft_tolower( ) -> %d\n", ft_tolower(' '));
}
