/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_buffer_size.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/02 08:25:51 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/11/11 11:18:22 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stdio.h>

void	print_buffer_size(int fd)
{
	void	*p;

	p = malloc(sizeof(char) * BUFFER_SIZE);
	printf("%d\n", BUFFER_SIZE);
	printf("read = %zd", read(fd, p, BUFFER_SIZE));
	printf("read = %zd", read(fd, p, BUFFER_SIZE));
	printf("read = %zd", read(fd, p, BUFFER_SIZE));
	printf("read = %zd", read(fd, p, BUFFER_SIZE));
	printf("read = %zd", read(fd, p, BUFFER_SIZE));
}

int	main(int argc, char **argv)
{
	int	fd;

	if (argc > 1)
	{
		fd = open(argv[1], O_RDONLY);
		print_buffer_size(fd);
	}
	return (0);
}
