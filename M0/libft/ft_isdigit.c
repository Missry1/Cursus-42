/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariamon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 19:09:05 by mariamon          #+#    #+#             */
/*   Updated: 2026/04/27 21:46:13 by mariamon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include <stdio.h>
#include <ctype.h>

int ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return(1);
	else
		return(0);
}

/*
int main(void)
{
	printf("%d\n", isdigit('m'));
	printf("%d\n", isdigit('0'));
	printf("%d\n", isdigit('9'));
	printf("%d\n", isdigit(' '));
	printf("%d\n", isdigit('['));
	printf("------------------");
	printf("%d\n", ft_isdigit('m'));
        printf("%d\n", ft_isdigit('0'));
        printf("%d\n", ft_isdigit('9'));
        printf("%d\n", ft_isdigit(' '));
        printf("%d\n", ft_isdigit('['));
}*/
