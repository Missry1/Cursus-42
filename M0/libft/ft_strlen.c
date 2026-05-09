/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariamon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 20:34:16 by mariamon          #+#    #+#             */
/*   Updated: 2026/04/27 21:47:29 by mariamon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include <stdio.h>

size_t ft_strlen(const char *str)
{	int i;
	i=0;

	while(str[i])
		i++;
	return(i);
}
/*
int main(void)
{
	printf("%d\n", ft_strlen("hola"));
	printf("%d\n", ft_strlen("\0"));
	printf("%d\n", ft_strlen("   "));

}
*/
