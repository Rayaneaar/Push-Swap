/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nsadiki <nsadiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 07:56:50 by nsadiki           #+#    #+#             */
/*   Updated: 2026/11/08 11:44:04 by nsadiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

// EXT LIBRARIES
# include "libft.h"
# include <stdlib.h>
# include <unistd.h>

// FALLBACK MACRO DEF FOR BUFFER_SIZE
# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 4096
# endif

// MAIN PROTOTYPES
char	*get_next_line(int fd);
#endif
