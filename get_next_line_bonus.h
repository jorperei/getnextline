/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:48:44 by jorperei          #+#    #+#             */
/*   Updated: 2026/12/01 18:00:31 by jorperei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <stdint.h>
# include <fcntl.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 10
# endif

# ifndef OPEN_MAX
#  define OPEN_MAX 1024
# endif

# ifndef SEPARATOR
#  define SEPARATOR '\n'
# endif

char						*get_next_line(int fd);
void						*ft_calloc(size_t n, size_t size);
unsigned int				ft_slen(char const *s);
char						*ft_strjoin(char *s1, char const *s2);
unsigned int				ft_findsep(char *s);
char						*ft_substr(char const *s,
								unsigned int start, size_t len);

#endif