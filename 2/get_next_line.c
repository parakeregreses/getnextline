
#include "get_next_line.h"
#include <stdio.h>

char	*get_next_line(int fd)
{
	char		**adr_str;
	char		*str_buffer;
	ssize_t		nbytes_read;
	static char	rest[BUFFER_SIZE];
	int			i;
// c strdup non ?
	i = 0;
	str_buffer = malloc(sizeof(char) * (ft_strlen(rest) + 1));
	if (!str_buffer)
		return (NULL);
	while (rest[i] != '\0')
	{
		str_buffer[i] = rest[i];
		i++;
	}
	str_buffer[i] = '\0';
	adr_str = &str_buffer;
	nbytes_read = BUFFER_SIZE;
	int	count;
	count = 0;
	while (nbytes_read == BUFFER_SIZE && (find_newline(*adr_str) == 0))
	{
		nbytes_read = ft_read(adr_str, fd);
		count++;
	}
	if (nbytes_read == -1 || (nbytes_read == 0 && *adr_str[0] == '\0'))
	{
		free(*adr_str);
		return (NULL);
	}
	char	*line;
	int		j;
	i = 0;
	while (str_buffer[i] != '\n' && str_buffer[i] != '\0')
		i++;
	line = malloc(sizeof(char) * i + 2);
	if (!line)
		return (NULL);
	i = 0;
	while (str_buffer[i] != '\n' && str_buffer[i] != '\0')
	{
		line[i] = str_buffer[i];
		i++;
	}
	if (str_buffer[i] == '\n')
	{
		line[i] = str_buffer[i];
		i++;
	}
	line[i] = '\0';
	j = 0;
	while (str_buffer[i] != '\0')
		rest[j++] = str_buffer[i++];
	rest[j] = '\0';
	free(*adr_str);
	adr_str = &line;
	return (*adr_str);
}

int	main(int argc, char **argv)
{
	int		fd;
	char	*string;

	string = "";

	if (argc > 1)
	{
		fd = open(argv[1], O_RDONLY);
		while (string != NULL)
		{
			string = get_next_line(fd);
			printf("line = %s", string);
			free(string);
		}
		// string = get_next_line(fd);
		// printf("line = %s\n", string);
		// free(string);
		// string = get_next_line(fd);
		// printf("line = %s", string);
		// free(string);
		// string = get_next_line(fd);
		// printf("line = %s", string);
		// free(string);
		// string = get_next_line(fd);
		// printf("line = %s", string);
		// free(string);
	}
	else
		printf("no pathname\n");
	close(fd);
	return (0);
}
