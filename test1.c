
#include <stdio.h>

char	*test(char c)
{
	static char	rest1[5];
	int			i;

	i = 0;
	printf("rest1 = %s\n", rest1);
	while (rest1[i] != '\0')
	{
		printf("%d\n", i);
		i++;
	}
	rest1[i] = c;
	rest1[i + 1] = '\0';
	return(rest1);
}

int main(void)
{
	printf("%s\n", test('a'));
	printf("%s\n", test('b'));
	printf("%s\n", test('c'));
}