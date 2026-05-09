/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariamon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 19:34:54 by mariamon          #+#    #+#             */
/*   Updated: 2026/04/27 21:43:43 by mariamon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "libft.h"

void *ft_memset(void *s, int c, size_t n)
{
	size_t	i;
	char	*a;

	a = (char*)s;

	i = 0;
	while(i < n)
	{
		a[i] = c;
		i++;
	}
	return(a);
}

/*
int main(void)
{
	char j[] = "hello";
	char h[] = "hello";
	//printf("%p", &h);
	memset(j,'a',7);
	//ft_memset(h,'a',7);
	//printf("%s", h);
	printf("%s",j);

	
}*/
