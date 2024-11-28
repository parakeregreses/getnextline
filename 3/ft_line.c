#include "get_next_line.h"

char	*ft_line(char	**adr_str)
{
	char	*line;
	int		i;

	i = 0;
	while (adr_str[0][i] != '\n' && adr_str[0][i] != '\0')
		i++;
	line = malloc(sizeof(char) * i + 2);
	if (!line)
		return (NULL);
	i = 0;
	while (adr_str[0][i] != '\n' && adr_str[0][i] != '\0')
	{
		line[i] = adr_str[0][i];
		i++;
	}
	if (adr_str[0][i] == '\n')
	{
		line[i] = adr_str[0][i];
		i++;
	}
	line[i] = '\0';
	free(*adr_str);
	return (line);
}
