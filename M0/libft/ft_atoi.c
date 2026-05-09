/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mariamon <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/09 14:30:31 by mariamon          #+#    #+#             */
/*   Updated: 2026/05/09 15:19:30 by mariamon         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	char	*s = (char *)nptr;
	int	i;
	int	sign;
	int	num;
	int	find;

	find = 0;
	num = 0;
	sign = 1;
	i = 0;
	
	while(s[i] == 0)
		i++;
	while((s[i]== '-' || s[i] == '+') && find == 0)
	{
		if(s[i] == '-')
			sign = -1;
		find = 1;
		i++;
	}
	while(ft_isdigit(s[i])==1 && s[i])
	{
		num = num * 10 + (s[i] - '0');
		i++;
	}
	return(sign * num);

}


int	main(void)
{
	printf("%d\n", atoi("++00012345"));
	printf("%d\n", ft_atoi("++00012345"));
	printf("%d\n", atoi("-00012a345"));
        printf("%d\n", ft_atoi("-00012a345"));
	printf("%d\n", atoi("+000123a45"));
        printf("%d\n", ft_atoi("+000123a45"));
	printf("%d\n", atoi(""));
        printf("%d\n", ft_atoi(""));
	printf("%d\n", atoi("\0"));
        printf("%d\n", ft_atoi("\0"));


}
