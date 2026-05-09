/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariamon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/08 21:25:28 by mariamon          #+#    #+#             */
/*   Updated: 2026/05/08 21:45:53 by mariamon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	i;
	char	*k = (char *)s;

	i = 0;
	while(k[i])
		i++;
	if(c == '\0')
		return(&k[i]);
	while(i > 0)
	{	
		if (k[i] == c)
			return(&k[i]);
		i--;
	}
	return(NULL);
}
/*
int	main(void)
{	 
 	char s[] = "lholai";
        //printf("%s", s[3]);
        //printf("%s", &s[3]);
        printf("%s", ft_strrchr(s,'l'));
        printf("%s", ft_strrchr(s,'m'));
        printf("%s", ft_strrchr(s,'\0'));
        printf("%s", strrchr(s,'l'));
        printf("%s", strrchr(s,'m'));
        printf("%s", strrchr(s,'\0'));

}*/
