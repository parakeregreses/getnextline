#include "get_next_line.h"

char	*get_next_line(int fd)
{
	char		**adr_str;
	char		*str_buffer;
	ssize_t		nbytes_read;
	static char	rest[BUFFER_SIZE];
	int			i;

	str_buffer = ft_initptr(rest);
	adr_str = &str_buffer;
	nbytes_read = BUFFER_SIZE;
	while (nbytes_read == BUFFER_SIZE && (find_newline(*adr_str) == 0))
		nbytes_read = ft_read(adr_str, fd);
	if (nbytes_read == -1 || (nbytes_read == 0 && *adr_str[0] == '\0'))
	{
		free(*adr_str);
		return (NULL);
	}
	i = ft_index(*adr_str);
	nbytes_read = 0;
	while (adr_str[0][i] != '\0')
		rest[nbytes_read++] = adr_str[0][i++];
	rest[nbytes_read] = '\0';
	return (ft_line(adr_str));
}
