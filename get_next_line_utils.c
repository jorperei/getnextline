/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 16:37:26 by jorperei          #+#    #+#             */
/*   Updated: 2026/11/30 20:55:11 by jorperei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

unsigned int	ft_slen(char const *s)
{
	int	i;

	i = 0;
	while (s && s[i])
		i++;
	return (i);
}

void	*ft_calloc(size_t n, size_t size)
{
	char	*ret;
	size_t	t;

	if (n == 0 || size == 0)
		return (NULL);
	if (n > SIZE_MAX / size)
		return (NULL);
	t = n * size;
	ret = malloc(t);
	if (!ret)
		return (NULL);
	while (t-- > 0)
		ret[t] = '\0';
	return (ret);
}

char	*ft_strjoin(char *s1, char const *s2)
{
	char	*c;
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	c = ft_calloc((1 + (ft_slen(s1) + ft_slen(s2))), sizeof(char));
	if (!c)
		return (NULL);
	while (s1 && s1[i])
	{
		c[i] = s1[i];
		i++;
	}
	while (s2 && s2[j])
	{
		c[i] = s2[j];
		i++;
		j++;
	}
	c[i] = '\0';
	free (s1);
	return (c);
}

unsigned int	ft_findsep(char *s)
{
	size_t	i;

	i = 0;
	while (s && s[i])
	{
		if (s[i] == SEPARATOR)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*sub;
	size_t	strt;
	size_t	i;

	if (!s)
		return (NULL);
	if (start >= ft_slen(s))
		return (NULL);
	if (len > ft_slen(s) - start)
		len = ft_slen(s) - start;
	i = 0;
	strt = (size_t)start;
	sub = malloc(sizeof(char) * len + 1);
	if (!sub)
		return (NULL);
	while (s[strt] && i < len)
	{
		sub[i] = s[strt];
		i++;
		strt++;
	}
	sub[i] = '\0';
	return (sub);
}

/*
int	main(void)
{
	char	*teste = "sushi";
	printf("%s\n", teste);
	teste = ft_calloc(ft_slen(teste), sizeof(char));
	printf("%s\n", teste);
	return (0);
}*/
