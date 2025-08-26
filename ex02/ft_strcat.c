/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmalca-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/22 13:53:42 by bmalca-b          #+#    #+#             */
/*   Updated: 2025/08/26 11:34:57 by bmalca-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcat(char *dest, char *src)
{
	unsigned int	dest_size;
	unsigned int	src_size;

	dest_size = 0;
	src_size = 0;
	while (dest[dest_size] != '\0')
	{
		dest_size++;
	}
	while (src[src_size] != '\0')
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
int	main(int argc, char ** argv)
{
	char *response;
	argc = 0;
	response = ft_strcat(argv[1],argv[2]);
	printf("%s\n", response);
	char *response2;
	response2 = strcat(argv[1], argv[2]);
	printf("%s", response2);
}
*/
