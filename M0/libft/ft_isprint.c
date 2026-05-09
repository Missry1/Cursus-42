/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariamon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 20:25:51 by mariamon          #+#    #+#             */
/*   Updated: 2026/04/27 21:46:35 by mariamon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include <stdio.h>

int ft_isprint(int c)
{
	if (c >= 33 && c < 127)
		return(1);
	else
		return(0);
}

/*
int main(void)
{
	printf("%d\n", ft_isprint('.'));
	printf("%d\n", ft_isprint('\0'));
	printf("%d\n", ft_isprint(' '));
	printf("%d\n", ft_isprint('5'));

}
*/

