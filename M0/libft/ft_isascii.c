/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariamon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 20:04:46 by mariamon          #+#    #+#             */
/*   Updated: 2026/04/27 21:45:41 by mariamon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
# include <stdio.h>
int ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
		return(1);
	else
		return(0);
}

/*
int main(void)
{
	printf("%d\n", ft_isascii('m'));
	printf("%d\n", ft_isascii('3'));
	printf("%d\n", ft_isascii(128));
	printf("%d\n", ft_isascii('.'));
	printf("%d\n", ft_isascii(' '));
}
*/
