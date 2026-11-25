/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 16:37:26 by jorperei          #+#    #+#             */
/*   Updated: 2026/11/25 17:48:16 by jorperei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	ft_slen(char *s)
{
	int	i;

	i = 0;
	while(s[i])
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
/*
int	main(void)
{
	char	*teste = "sushi";
	printf("%s\n", teste);
	teste = ft_calloc(ft_slen(teste), sizeof(char));
	printf("%s\n", teste);
	return (0);
}*/
