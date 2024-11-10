/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_buffer_size.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/02 08:25:51 by jlaine-b          #+#    #+#             */
/*   Updated: 2024/11/02 11:13:19 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stdio.h>

void	print_buffer_size(void)
{
	printf("%d\n", BUFFER_SIZE);
}

int	main(void)
{
	print_buffer_size();
	return (0);
}
