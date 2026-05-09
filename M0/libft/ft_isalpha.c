/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariamon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 17:42:14 by mariamon          #+#    #+#             */
/*   Updated: 2026/04/27 21:45:04 by mariamon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <ctype.h>
#include <stdio.h>

int ft_isalpha(int c)
{
	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
		return(1);
	else
		return(0);

}


/*
int main(void)
{
	printf("%d\n", isalpha('a'));
	printf("%d\n", isalpha('b'));
	printf("%d\n", isalpha('M'));
	printf("%d\n", isalpha('4'));
	printf("%d\n", isalpha(' '));
	printf("%d\n", isalpha('.'));
	printf("hola\n");
	printf("%d\n", ft_isalpha('a'));
        printf("%d\n", ft_isalpha('b'));
        printf("%d\n", ft_isalpha('M'));
        printf("%d\n", ft_isalpha('4'));
        printf("%d\n", ft_isalpha(' '));
        printf("%d\n", ft_isalpha('.'));	
	return(0);
}*/

