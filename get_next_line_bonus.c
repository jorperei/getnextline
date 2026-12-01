/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:50:06 by jorperei          #+#    #+#             */
/*   Updated: 2026/12/01 18:21:46 by jorperei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

static char	*ft_readline(int fd, char *stash)
{
	char	*temp;
	int		check;

	check = 1;
	temp = ft_calloc((1) + BUFFER_SIZE, sizeof(char));
	if (!temp)
		return (NULL);
	while (ft_findsep(stash) == 0 && check > 0)
	{
		check = read(fd, temp, BUFFER_SIZE);
		if (check < 0)
		{
			free(temp);
			free(stash);
			return (NULL);
		}
		if (check == 0)
			break ;
		temp[check] = '\0';
		stash = ft_strjoin(stash, temp);
		if (!stash)
			return (NULL);
	}
	free(temp);
	return (stash);
}

static char	*ft_oneline(char *line)
{
	int		i;
	char	*oneline;

	i = 0;
	while (line[i] != '\n' && line[i] != '\0')
		i++;
	oneline = ft_substr(line, 0, (i + 1));
	if (!oneline)
		return (NULL);
	return (oneline);
}

char	*ft_rest(char *stash)
{
	int		i;
	int		len;
	char	*rest;

	i = 0;
	if (!stash)
		return (NULL);
	while (stash[i] != '\n' && stash[i] != '\0')
		i++;
	if (stash[i] == '\n' && stash[i + 1] != '\0')
	{
		len = ft_slen(stash);
		rest = ft_substr(stash, (i + 1), ((len - i) - 1));
		if (!rest)
			return (NULL);
		free (stash);
		return (rest);
	}
	else
	{
		free(stash);
		return (NULL);
	}
}

char	*get_next_line(int fd)
{
	static char	*stash[OPEN_MAX];
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	stash[fd] = ft_readline(fd, stash[fd]);
	if (!stash[fd])
		return (NULL);
	if (stash[fd] == NULL)
	{
		free(stash[fd]);
		stash[fd] = NULL;
		return (NULL);
	}
	line = ft_oneline(stash[fd]);
	stash[fd] = ft_rest(stash[fd]);
	return (line);
}
