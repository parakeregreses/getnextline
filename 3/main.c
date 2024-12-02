#include "get_next_line.h"
#include <stdio.h>

int	main(int argc, char **argv)
{
	int		fd;
	char	*string;

	string = "";
	if (argc > 1)
		fd = open(argv[1], O_RDONLY);
	else
		fd = 47;
	while (string != NULL)
	{
		string = get_next_line(fd);
		printf("line = %s\n", string);
		free(string);
	}
	// else
	// 	printf("no pathname\n");
	if (fd > 0)
		close(fd);
	return (0);
}
