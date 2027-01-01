/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   testcode.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 12:32:52 by blarson           #+#    #+#             */
/*   Updated: 2027/01/01 20:39:58 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

void	parse_string(const char *str, int *merge, int ind)
{
	int	i;

	i = 0;
	while (*str)
	{
		
	}
}

int	main(int argc, char **argv)
{
	char	*merge;
	int		ind;
	int		j;

	merge = NULL;
	i = 1;
	while (i < argc)
	{
		if (ft_strchr(argv[i], ' ') != NULL)
			parse_string(argv[i], elements, &ind);
		i++;
	}
}
