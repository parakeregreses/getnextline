#include "get_next_line.h"

char	*ft_fill_new_buffer(size_t len, char *str, char *buffer)
{
	char	*new_str;
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	new_str = malloc(sizeof(char) * (len + 1));
	i = 0;
	while (str[i] != '\0')
		new_str[j++] = str[i++];
	i = 0;
	while (buffer[i] != '\0')
		new_str[j++] = buffer[i++];
	new_str[j] = '\0';
	return (new_str);
}
