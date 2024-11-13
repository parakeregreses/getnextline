/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/02 11:27:46 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/11/13 16:20:50 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stdio.h>

/* reads from the file to a string new_s*/
int	ft_new_s(int fd, char *new_s)
{
	int	r;

	if (!new_s)
		return (-1);
	r = (int) read(fd, new_s, BUFFER_SIZE);
	new_s[r] = '\0';
	return (r);
}

int	ft_olds(char *old_s, char *s)
{
	int	i;

	i = 0;
	while (old_s[i] != '\0')
	{
		s[i] = old_s[i];
		i++;
	}
	return (i);
}
/* add the new buffer-sized read to a string of the previous readings. 
This shall be done until at least one \n sign is present in the string */

char	*fill_buffer(char *old_s, int fd, int buffers)
{
	char	*new_s;
	char	*s;
	int		i;
	int		j;
	int		r;

	new_s = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	r = ft_new_s(fd, new_s);
	if (r == 0 || r == -1)
		return (NULL);
	s = malloc(sizeof(char) * ((BUFFER_SIZE * (buffers - 1)) + 1 + r));
	if (!s)
		return (NULL);
	i = 0;
	if (old_s != NULL)
		i = ft_olds(old_s, s);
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

char	*separate_line1(char *s)
{
	int			i;
	char		*line1;

	i = 0;
	while (s[i] != '\n')
		i++;
	line1 = malloc(sizeof(char) * (i + 2));
	if (!line1)
		return (NULL);
	i = 0;
	while (s[i] != '\n')
	{
		line1[i] = s[i];
		i++;
	}
	line1[i++] = '\n';
	line1[i] = '\0';
	return (line1);
}

char	*text_left(char *s)
{
	int		i;
	int		j;
	char	*left;

	i = 0;
	while (s[i] != '\n' && s[i] != '\0')
		i++;
	j = i;
	while (s[j] != '\0')
		j++;
	left = malloc(sizeof(char) * ((j - i) + 1));
	if (!left)
		return (NULL);
	i++;
	j = 0;
	while (s[j] != '\0')
		left[j++] = s[i++];
	left[i] = '\0';
	return (left);
}

char	*get_next_line(int fd)
{
	char		*s;
	int			buffers;
	char		*line;
	static char	*left;
	static int	nline;

	nline++;
	s = left;
/*	if (left == NULL)
		s = "";*/
	buffers = 0;
	printf("nline = %d, ", nline);
	printf("buffers = %d\n", buffers);
	while (n_lines(s) == 0)
	{
		buffers++;
		s = fill_buffer(s, fd, buffers);
	}
	line = separate_line1(s);
	left = text_left(s);
	free(s);
	return (line);
}

int	main(int argc, char **argv)
{
	int		fd;
	char	*string;

	if (argc > 1)
	{
		fd = open(argv[1], O_RDONLY);
		string = get_next_line(fd);
		printf("line = %s", string);
		free(string);
		string = get_next_line(fd);
		printf("line = %s", string);
		free(string);
	/*	string = get_next_line(fd);
		printf("line = %s", string);
		free(string);
		string = get_next_line(fd);
		printf("line = %s", string);
		free(string);
		string = get_next_line(fd);
		printf("line = %s", string);
		free(string);
		string = get_next_line(fd);
		printf("line = %s", string);
		free(string);
		string = get_next_line(fd);
		printf("line = %s", string);
		free(string);*/
		close(fd);
	}
	else
		printf("no pathname\n");
	return (0);
}
