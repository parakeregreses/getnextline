// second essai UwU :)

#include "get_next_line.h"
#include <stdio.h>

// char	*text_left(char **adr_str)
// {
// 	char	rest2[BUFFER_SIZE];
// 	char	*line;
// 	int		i;
// 	char	*s;
// 	int		j;

// 	s = *adr_str;
// 	i = 0;
// 	while (s[i] != '\n' && s[i] != '\0')
// 		i++;
// 	line = malloc(sizeof(char) * i + 2);
// 	if (!line)
// 		return (NULL);
// 	i = 0;
// 	while (s[i] != '\n' && s[i] != '\0')
// 	{
// 		line[i] = s[i];
// 		i++;
// 	}
// 	if (s[i] == '\n')
// 	{
// 		line[i] = s[i];
// 		i++;
// 	}
// 	line[i + 1] = '\0';
// 	printf("line = %s\n", line);
// 	j = 0;
// 	while (s[i] != '\0')
// 		rest2[j++] = s[i++];
// 	rest2[j] = '\0';
// 	printf("rest2 = %s\n", rest2);
// 	return (NULL);
// }

char	*get_next_line(int fd)
{
	char		**adr_str;
	char		*str_buffer;
	ssize_t		nbytes_read;
	static char	rest[BUFFER_SIZE];

	str_buffer = malloc(1);
	if (!str_buffer)
		return (NULL);
	str_buffer[0] = '\0';
	adr_str = &str_buffer;
	nbytes_read = BUFFER_SIZE;
	int	count;
	count = 0;
//	printf("nbytes_read = %ld, *adr_str=%s, rest = %s.\n", nbytes_read, *adr_str, rest);
	while (nbytes_read == BUFFER_SIZE && (find_newline(*adr_str) == 0))
	{
		nbytes_read = ft_read(adr_str, rest, fd);
		count++;
	}
	if (nbytes_read == -1 || nbytes_read == 0)
	{ls
		free(*adr_str);
		return (NULL);
	}
//	printf("nbytes_read = %ld, *adr_str=%s, rest = %s.\n", nbytes_read, *adr_str, rest);
	char	*line;
	int		i;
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
//	printf("nbytes_read = %ld, *adr_str=%s, rest = %s.\n", nbytes_read, *adr_str, rest);
//	printf("rest = %s\n", rest);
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
