/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bmalca-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/22 13:53:42 by bmalca-b          #+#    #+#             */
/*   Updated: 2025/08/22 14:17:05 by bmalca-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2)
{
	int	i;
	int	response;

	i = 0;
	while (s1[i] != '\0')
	{
		response += s1[i];
		i++;
	}
	i = 0;
	while (s2[i] != '\0')
	{
		response -= s2[i];
		i++;
	}
	return (response);
}
/*
#include <unistd.h>
int	main(void)
{
	int response;
	char	out;
	response = 0;
	response = ft_strcmp("ABCDE","ABCDD");
	out = response + '0';
	write(1, &(out), 1);
}
*/
