#include <stdlib.h>

int	main(void)
{
	char	*str_buffer;
	char	*new_buffer;

	str_buffer = malloc(sizeof(char) * 4);
	new_buffer = malloc(sizeof(char) * 3);
	free(str_buffer);
	str_buffer = new_buffer;
//	free(str_buffer);
	free(new_buffer);
	return (0);
}