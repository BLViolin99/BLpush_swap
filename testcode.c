/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   testcode.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 12:32:52 by blarson           #+#    #+#             */
/*   Updated: 2026/12/28 23:37:08 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

void	parse_string(const char *str, int *elements, int ind)
{
	int	i;

	i = 0;
	while (*str)
	{
		
	}
}

int	main(int argc, char **argv)
{
	char	**elements;
	int		ind;
	int		j;

	i = 1;
	while (i < argc)
	{
		if (ft_strchr(argv[i], ' ') != NULL || ft_strchr(argv[i], ',' != NULL))
			parse_string(argv[i], elements, &ind);
		i++;
	}
}
