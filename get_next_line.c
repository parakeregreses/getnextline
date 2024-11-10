/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/02 11:27:46 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/11/10 11:07:17 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stdio.h>

char	*fill_buffer(char *old_s, int fd, int buffers)
{
	char	*new_s;
	char	*s;
	int		i;
	int		j;

	new_s = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!new_s)
		return (NULL);
	read(fd, new_s, BUFFER_SIZE);
	new_s[BUFFER_SIZE] = '\0';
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
	printf("%d\n", n);
	return (n);
}

char	*get_next_line(int fd)
{
	char	*s;
	int		buffers;

	buffers = 0;
	s = NULL;
	while (n_lines(s) == 0)
	{
		buffers++;
		s = fill_buffer(s, fd, buffers);
	}
	return (s);
}
	

int	main(int argc, char ** argv)
{
	int	fd;
	
	if (argc > 0)
	{
		fd = open(argv[1], O_RDONLY);
		printf("argv = %s, fd = %d\n", argv[1], fd);
		printf("s = %s\n", get_next_line(fd));
	}
	else
		printf("no pathname");
	return (0);
}
