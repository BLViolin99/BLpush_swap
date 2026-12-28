/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   testcode.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 12:32:52 by blarson           #+#    #+#             */
/*   Updated: 2026/12/28 17:45:12 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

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
