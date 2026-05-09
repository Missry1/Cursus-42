/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariamon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/08 20:25:59 by mariamon          #+#    #+#             */
/*   Updated: 2026/05/08 20:36:36 by mariamon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	if (c>=65 && c<=90)
		c += 32;
	return(c);
}


/*
int	main(void)
{
	printf("%c",ft_tolower('M'));
	printf("%c",ft_tolower('l'));
	printf("%c",ft_tolower('0'));


}
*/
