#include "get_next_line.h"
#include <stdio.h>

ssize_t	ft_read(char **adr_str, char *rest, int fd)
{
	ssize_t	nbytes_read;
	char	*buffer;
	char	*new_str;
	size_t	len;

	buffer = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buffer)
		return (-1);
	nbytes_read = read(fd, buffer, BUFFER_SIZE);
	buffer[nbytes_read] = '\0';
	len = ft_strlen(*adr_str) + ft_strlen(rest) + nbytes_read;
	new_str = ft_fill_new_buffer(len, rest, *adr_str, buffer);
	free(buffer);
	free(*adr_str);
	*adr_str = new_str;
	return (nbytes_read);
}