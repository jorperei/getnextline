/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 16:37:05 by jorperei          #+#    #+#             */
/*   Updated: 2026/11/26 18:58:21 by jorperei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*ft_readline(int fd, char *stash)
{
	char	*temp;

	temp = ft_calloc((1) + BUFFER_SIZE, sizeof(char));
	while (ft_findsep(stash) == 0)
	{
		read(fd, temp, BUFFER_SIZE);
		stash = ft_strjoin(stash, temp);
	}
	printf("temp: %s\n", temp);
	printf("stash: %s\n", stash);
	free(temp);
	return (stash);
}

static char *ft_oneline(char *line)
{
	int		i;
	char	*oneline;

	i = 0;
	while (line[i] != '\n' && line[i] != '\0')
		i++;
	oneline = ft_substr(line, 0, (i + 1));
	printf("oneline: %s\n", oneline);
	return (oneline);
}

char	*get_next_line(int fd)
{
	static char	*stash;
	char		*line;

	stash = ft_readline(fd, stash);
	line = ft_oneline (stash);
	printf("stash atualizado: %s\n", line);
	return (line);
}

int	main(void)
{
	int	fd;

	fd = open("teste.txt", O_RDONLY);
	get_next_line(fd);
	return (0);
}