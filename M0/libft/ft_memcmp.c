/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariamon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/08 23:00:08 by mariamon          #+#    #+#             */
/*   Updated: 2026/05/08 23:52:25 by mariamon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned char	*z1 = (unsigned char *)s1;
	unsigned char   *z2 = (unsigned char *)s2;
	size_t	i;
	
	i = 0;

	if (n == 0)
		return(0);

	while (z1[i] && z2[i] && i<n)
	{
		if(z1[i] != z2[i])
			return(z1[i] - z2[i]);
		i++;

	}
	return(0); 

}

/*
int	main(void)
{
	const void	*s1 = "aolcb";
	const void	*s2 = "aolab";
	printf("%d",memcmp(s1,s2,3));
	printf("%d",ft_memcmp(s1,s2,3));

}*/
