/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 17:10:35 by jorperei          #+#    #+#             */
/*   Updated: 2026/11/25 19:59:29 by jorperei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef get_next_line_h
#define get_next_line_h

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <stdint.h>
# include <fcntl.h>

#ifndef BUFFER_SIZE
# define BUFFER_SIZE 1
#endif

#ifndef SEPARATOR
# define SEPARATOR '\n'
#endif

char	*get_next_line(int fd);
void	*ft_calloc(size_t n, size_t size);
int		ft_slen(char const *s);
char	*ft_strjoin(char *s1, char const *s2);
unsigned int ft_findsep(char *s);

#endif