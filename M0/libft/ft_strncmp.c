/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariamon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/08 21:56:10 by mariamon          #+#    #+#             */
/*   Updated: 2026/05/08 22:11:30 by mariamon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		if (s1[i] == '\0' || s1[i] != s2[i])
			return (s1[i] - s2[i]);
		i++;
	}
	return (0);
}

/*
int	main(void)
{
	printf("%d, buena\n", strncmp("","",3));
        printf("%d, mala\n", ft_strncmp("", "",3));
        printf("%d, buena\n", strncmp("hole","hola",3));
        printf("%d, mala\n", ft_strncmp("hole", "hola",3));
        printf("%d, buena\n", strncmp("hola","holabuenas",6));
        printf("%d, mala\n", ft_strncmp("hola", "holabuenas",6));
        printf("%d, buena\n", strncmp("holabe","holatititi",4));
        printf("%d, mala\n", ft_strncmp("holabe", "holatititi",4));

}
*/
