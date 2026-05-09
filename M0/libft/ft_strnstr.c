/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariamon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/08 23:52:55 by mariamon          #+#    #+#             */
/*   Updated: 2026/05/09 14:19:11 by mariamon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	char	*big2 = (char *)big;
	char	*little2 = (char *)little;
	size_t	i;
	size_t	j;

	if(little[0] == '\0')
	       return(big2);
	i = 0;
	while(i<len && big2[i])
	{
		//printf("%s\n", "posicion i:");
		//printf("%zu\n",i);
		//printf("%s\n", "posicion j:");
		j = 0;
		//printf("%zu\n",j);

		while(little2[j] && big[i+j] == little[j])
			j++;
		if( little2[j] == '\0')
			return(&big2[i]);
		i++;	

	}
	return(NULL);

}

int	main(void)
{
	const char *largestring = "Foo Bar Baz";
        const char *smallstring = "bar";
	printf("%s", ft_strnstr(largestring,smallstring,2));
}
