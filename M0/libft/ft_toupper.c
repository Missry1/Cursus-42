/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariamon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/08 20:08:04 by mariamon          #+#    #+#             */
/*   Updated: 2026/05/08 20:25:36 by mariamon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 97 && c <= 122)
		c = c-32;
	return(c);
}


/*
int	main(void)
{
	printf("%c",ft_toupper('c'));
	printf("%c",ft_toupper('8'));
	printf("%c",ft_toupper('C'));

}*/
