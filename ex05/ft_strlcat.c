/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmalca-b <bmalca-b@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 12:40:44 by bmalca-b          #+#    #+#             */
/*   Updated: 2025/08/26 16:23:44 by bmalca-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	counter_dest;
	unsigned int	counter_src;

	counter_dest = 0;
	counter_src = 0;
	while (dest[counter_dest] != '\0')
		counter_dest++;
	while (src[counter_src] != '\0' && counter_dest + counter_src < size)
	{
		dest[counter_dest + counter_src] = src[counter_src];
		counter_src++;
	}
	dest[counter_dest + counter_src] = '\0';
	return (counter_dest + counter_src);
}
/*
// compile with -lbsd
#include <bsd/string.h>
#include <stdio.h>
int	main(int argc, char ** argv)
{
	unsigned int response;
	char src1[30] = "ORIGINAL1";
	char src2[30] = "ORIGINAL2";
	argc = 0;
	response = ft_strlcat(src1,argv[1], 30);
	printf("(ft_strlcat) | %d : %s\n", response, src1);
	response = strlcat(src2, argv[2], 30);
	printf("(strlcat) | %d : %s", response, src2);
	return (0);
}
*/
