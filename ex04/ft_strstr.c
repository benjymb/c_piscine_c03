/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmalca-b <bmalca-b@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 12:40:44 by bmalca-b          #+#    #+#             */
/*   Updated: 2025/08/26 14:11:03 by bmalca-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strstr(char *str, char *to_find)
{
	int				found_pos;
	char			*pointer_position;

	found_pos = -1;
	pointer_position = 0;
	while (*str != '\0')
	{
		if (found_pos == -1 && *str == to_find[0])
		{
			found_pos = 1;
			pointer_position = str;
		}
		else if (*str == to_find[found_pos])
			found_pos++;
		else if (to_find[found_pos] != '\0')
		{
			found_pos = -1;
			pointer_position = 0;
		}
		str++;
	}
	if (found_pos != -1 && to_find[found_pos] != '\0')
		pointer_position = 0;
	return (pointer_position);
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
	response = ft_strstr(argv[1],argv[2]);
	if (response)
		printf("%s\n", response);
	else
		printf("NULL Pointer");
	//char *response2;
	//response2 = strncat(argv[4], argv[5], (unsigned int)atoi(argv[6]));
	//printf("%s", response2);
}
*/
