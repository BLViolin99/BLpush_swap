/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   testcode.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 12:32:52 by blarson           #+#    #+#             */
/*   Updated: 2026/12/25 12:33:09 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// Use this file to test sorting algorithms
// A. Parse input from user. Detect if valid and count elements 'n'

// A.
#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>
#include "push_swap.h"

int	main(int argc, char **argv)
{
	char	**elements;
	int		i;
	int		j;
	t_stack	**a;

	i = 1;
	while (i < argc)
	{
		if (!ft_strchr(argv[i], ' ') != NULL)
			elements = ft_split(argv[i], ' ');
	}
}
