#include "get_next_line.h"

char	*ft_initptr(char *rest)
{
	char	*str_buffer;
	int		i;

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
	return (str_buffer);
}
