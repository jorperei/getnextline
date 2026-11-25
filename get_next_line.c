/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 16:37:05 by jorperei          #+#    #+#             */
/*   Updated: 2026/11/25 18:29:13 by jorperei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*ft_singleline(int fd, char *stash)
{
	char	*temp;
	
	temp = ft_calloc((1) + BUFFER_SIZE, sizeof(char));
	read(fd, temp, BUFFER_SIZE);
	return (temp);
}

char	*get_next_line(int fd)
{
	static char *stash;
	
	stash = ft_singleline(fd, stash);
}