/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_argv.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 16:15:09 by blarson           #+#    #+#             */
/*   Updated: 2026/12/31 18:58:25 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

char	*join_argv(char **argv)
{
	int		i;
	char	*result;

	i = 1;
	result = argv[1];
	while (argv[i + 1] != NULL)
	{
		result = ft_strjoin(result, " ");
		result = ft_strjoin(result, argv[i + 1]);
		i++;
	}
	return (result)
}

int	parse_inp(char *merge)
{
	int	n;
	char	**elements;

	n = 0;
	elements = NULL;
	elements = ps_split(merge, "\t ,");



}

int	main(int argc, char **argv)
{
	(void)argc;
	char	*merge;
	int		n;

	merge = join_argv(argv); 
	n = parse_inp(merge, elements)
	
}