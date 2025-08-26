/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmalca-b <bmalca-b@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 21:13:53 by bmalca-b          #+#    #+#             */
/*   Updated: 2025/08/26 11:15:44 by bmalca-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2)
{
	int	s1_counter;
	int	s2_counter;
	int	s1_value;
	int	s2_value;
	int	response;

	s1_counter = 0;
	s2_counter = 0;
	response = 0;
	while (s1[s1_counter] != '\0' || s2[s2_counter] != '\0')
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
	char	out;
	response = 0;
	response = ft_strcmp(argv[1],argv[2]);
	printf("%d\n", response);
	response = strcmp(argv[1], argv[2]);
	printf("%d", response);
}
*/
