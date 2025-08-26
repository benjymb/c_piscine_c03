/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmalca-b <bmalca-b@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 12:24:43 by bmalca-b          #+#    #+#             */
/*   Updated: 2025/08/26 12:38:10 by bmalca-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	dest_size;
	unsigned int	src_size;

	dest_size = 0;
	src_size = 0;
	while (dest[dest_size] != '\0')
	{
		dest_size++;
	}
	while (src[src_size] != '\0' && src_size < nb)
	{
		dest[dest_size + src_size] = src[src_size];
		src_size++;
	}
	dest[dest_size + src_size] = '\0';
	return (dest);
}
/*
#include <unistd.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
int	main(int argc, char ** argv)
{
	char *response;
	argc = 0;
	response = ft_strncat(argv[1],argv[2], (unsigned int)atoi(argv[3]));
	printf("%s\n", response);
	char *response2;
	response2 = strncat(argv[4], argv[5], (unsigned int)atoi(argv[6]));
	printf("%s", response2);
}
*/
