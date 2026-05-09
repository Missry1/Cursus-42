/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariamon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 19:26:08 by mariamon          #+#    #+#             */
/*   Updated: 2026/04/27 21:44:31 by mariamon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include <stdio.h>

int ft_isalpha(int c)
{
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
                return(1);
        else
                return(0);

}
int ft_isdigit(int c)
{
        if (c >= '0' && c <= '9')
                return(1);
        else
                return(0);
}
int ft_isalnum(int c)
{
	if (ft_isalpha(c) || ft_isdigit(c))
		return(1);
	else
		return(0);
}

/*
int main(void)
{
	printf("%d\n", ft_isalnum('M'));
	printf("%d\n", ft_isalnum(' '));
	printf("%d\n", ft_isalnum('.'));
	printf("%d\n", ft_isalnum('3'));
}
*/
