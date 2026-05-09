/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariamon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 19:48:48 by mariamon          #+#    #+#             */
/*   Updated: 2026/05/09 14:45:15 by mariamon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H
	
# include <stdio.h>
# include <unistd.h>
# include <string.h>
# include <stdlib.h>

int	ft_isalpha(int c);
int	ft_isalnum(int c);
int	ft_isascii(int c);
int	ft_isdigit(int c);
int	ft_isprint(int c);
size_t     ft_strlen(const char *str);
void	*ft_memset(void *s, int c, size_t n);
size_t ft_strlcpy(char *dst, const char *src, size_t size);

#endif
