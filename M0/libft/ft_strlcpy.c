/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariamon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/08 18:42:49 by mariamon          #+#    #+#             */
/*   Updated: 2026/05/08 19:56:31 by mariamon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <string.h>

size_t	 ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i = 0;

	if(size == 0)
		return ft_strlen(src);

	while(src[i] && i < (size - 1))
	{	
		dst[i] = src[i];
		i++;
	}

	dst[i] = '\0';
	return(ft_strlen(src));	
}

/*
int main(void)
{
	char src[] = "hola";
	char dst[] = "buenas";

	printf("%zu",ft_strlcpy(dst,src,3));
	printf("%s",dst);


}
*/

