/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariamon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/08 20:37:21 by mariamon          #+#    #+#             */
/*   Updated: 2026/05/08 21:19:28 by mariamon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	char	*k = (char *)s;
	int	i = 0;

	while(k[i])
	{
		if (k[i] == c)
			return(&k[i]);
		i++;
	}
	if (c == '\0')
		return(&k[i]);	
	return(NULL);
}	

/*
int	main(void)
{
	char s[] = "hola";
	//printf("%s", s[3]);
	//printf("%s", &s[3]);
	printf("%s", ft_strchr(s,'l'));
	printf("%s", ft_strchr(s,'m'));
	printf("%s", ft_strchr(s,'\0'));
	printf("%s", strchr(s,'l'));
        printf("%s", strchr(s,'m'));
        printf("%s", strchr(s,'\0'));

}*/
