/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariamon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/08 22:12:18 by mariamon          #+#    #+#             */
/*   Updated: 2026/05/08 22:58:14 by mariamon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t	i;
	unsigned char	d = (unsigned char)c;
	unsigned char	*k= (unsigned char *)s;

	i = 0;
	while(k[i] || i<=n)
	{
		if (k[i] == d)
			return(&k[i]);
		i++;
	}
	return(NULL);
}

/*
int	main(void)
{
	const void *s = "Hola1234";
	int	c = 'a';
	printf("%p",memchr(s,c,5));
	printf("%p",ft_memchr(s,c,5));
	printf("%p",memchr(s,'\0',15));
        printf("%p",ft_memchr(s,'\0',15));


}
*/
