#include "get_next_line.h"
#include <stdio.h>

char	*ft_fill_new_buffer(size_t len, char *rest, char *str, char *buffer)
{
	char	*new_str;
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	new_str = malloc(sizeof(char) * (len + 1));
	while (rest[i] != '\0')
		new_str[j++] = rest[i++];
	rest[0] = '\0';
	i = 0;
	while (str[i] != '\0')
		new_str[j++] = str[i++];
	i = 0;
	while (buffer[i] != '\0')
		new_str[j++] = buffer[i++];
	new_str[j] = '\0';
	return (new_str);
}

// int	main(int argc, char **argv)
// {
// 	int		fd;
// 	char	*string;

// 	if (argc > 1)
// 		fd = open(argv[1], O_RDONLY);

// 	char		*str_buffer;
// 	ssize_t		nbytes_read;
// 	static char	rest[BUFFER_SIZE];
// 	char	*one_buffer;
// 	size_t	len;

// 	str_buffer = malloc(1);
// 	str_buffer[0] = '\0';
// 	one_buffer = malloc(sizeof(char) * (BUFFER_SIZE + 1));
// 	nbytes_read = read(fd, one_buffer, BUFFER_SIZE);
// 	one_buffer[nbytes_read] = '\0';
// 	len = ft_strlen(str_buffer) + ft_strlen(rest) + nbytes_read;
// 	string = ft_fill_new_buffer(len, rest, str_buffer, one_buffer);
// 	free(one_buffer);
// 	free(str_buffer);
// 	printf("%s\n", string);
// 	free(string);
// }