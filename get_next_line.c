/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/02 11:27:46 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/11/11 11:22:00 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stdio.h>

/* reads from the file to a string new_s*/
char	*ft_new_s(int fd)
{
	char	*new_s;

	new_s = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!new_s)
		return (NULL);
	read(fd, new_s, BUFFER_SIZE);
	new_s[BUFFER_SIZE] = '\0';
	return (new_s);
}

/* add the new buffer-sized read to a string of the previous readings. This shall be done until at least one \n sign is present in the string */
char	*fill_buffer(char *old_s, int fd, int buffers)
{
	char	*new_s;
	char	*s;
	int		i;
	int		j;

	new_s = ft_new_s(fd);
	s = malloc(sizeof(char) * ((BUFFER_SIZE * buffers) + 1));
	i = 0;
	if (old_s != NULL)
	{
		while (old_s[i] != '\0')
		{
			s[i] = old_s[i];
			i++;
		}
	}
	j = 0;
	while (new_s[j] != '\0')
		s[i++] = new_s[j++];
	s[i] = '\0';
	free(old_s);
	free(new_s);
	return (s);
}

/*returns the number of \n signs in s */
int	n_lines(char *s)
{
	int	n;
	int	i;

	if (s == NULL)
		return (0);
	n = 0;
	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == '\n')
			n++;
		i++;
	}
	return (n);
}

/*char	*separate_lines(char *s, int n)
{
	return (NULL);
}*/

char	*get_next_line(int fd)
{
	static char	*s;
	static int	buffers;

	s = NULL;
	while (n_lines(s) == 0)
	{
		buffers++;
		s = fill_buffer(s, fd, buffers);
	}
//	separate_lines(s, nlines(s));
	return (s);
}

int	main(int argc, char **argv)
{
	int	fd;

	if (argc > 1)
	{
		fd = open(argv[1], O_RDONLY);
		printf("argv = %s, fd = %d\n", argv[1], fd);
		printf("s = %s\n", get_next_line(fd));
		printf("s = %s\n", get_next_line(fd));
		printf("s = %s\n", get_next_line(fd));
		printf("s = %s\n", get_next_line(fd));
		printf("s = %s\n", get_next_line(fd));
		printf("s = %s\n", get_next_line(fd));
	}
	else
		printf("no pathname\n");
	return (0);
}
