/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmalca-b <bmalca-b@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 11:09:02 by bmalca-b          #+#    #+#             */
/*   Updated: 2025/08/26 11:14:26 by bmalca-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	s1_counter;
	unsigned int	s2_counter;
	int				s1_value;
	int				s2_value;
	int				response;

	s1_counter = 0;
	s2_counter = 0;
	response = 0;
	while (
		(s1[s1_counter] != '\0' || s2[s2_counter] != '\0' )
		&& n * 2 > s1_counter + s2_counter)
	{
		s1_value = s1[s1_counter];
		s2_value = s2[s2_counter];
		if (s1_value)
			s1_counter++;
		if (s2_value)
			s2_counter++;
		if (s1_value != s2_value)
			return (s1_value - s2_value);
	}
	return (response);
}
/*
#include <unistd.h>
#include <string.h>
#include <stdio.h>
int	main(int argc, char ** argv)
{
	int response;
	response = 0;
	argc = 0;
	response = ft_strncmp(argv[1],argv[2], argv[3][0] - '0');
	printf("%d\n", response);
	response = strncmp(argv[1], argv[2], argv[3][0] - '0');
	printf("%d", response);
}
*/
