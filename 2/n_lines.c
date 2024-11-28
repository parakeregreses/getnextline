#include "get_next_line.h"
#include <stdio.h>

/*returns the number of lines (= number of \n signs + 1) in s */
int	find_newline(char *s)
{
	int	n;
	int	i;

	if (s == NULL)
		return (0);
	n = 0;
	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == '\n' && s[i + 1] != '\0')
			n++;
		i++;
	}
	return (n);
}
