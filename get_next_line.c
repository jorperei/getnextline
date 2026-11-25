/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 16:37:05 by jorperei          #+#    #+#             */
/*   Updated: 2026/11/25 19:58:21 by jorperei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*ft_singleline(int fd, char *stash)
{
	char	*temp;
	size_t	i;
	
	temp = ft_calloc((1) + BUFFER_SIZE, sizeof(char));
	while (!ft_findsep(stash))
	{	
		read(fd, temp, BUFFER_SIZE);
		stash = ft_strjoin(stash, temp);
	}
	printf("temp: %s\n", temp);
	printf("stash: %s\n", stash);
	free(temp);
	return (stash);
	
}

char	*get_next_line(int fd)
{
	static char *stash;
	
	stash = ft_singleline(fd, stash);
	return (stash);
}

int	main(void)
{
	int	fd;

	fd = open("teste.txt", O_RDONLY);
	get_next_line(fd);
	return (0);
}