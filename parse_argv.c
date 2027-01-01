/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_argv.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 16:15:09 by blarson           #+#    #+#             */
/*   Updated: 2027/01/01 20:39:58 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

char	*join_argv(char **argv)
{
	int		i;
	char	*merge;

	i = 1;
	merge = argv[1];
	while (argv[i + 1] != NULL)
	{
		merge = ft_strjoin(merge, " ");
		merge = ft_strjoin(merge, argv[i + 1]);
		i++;
	}
	return (merge);
}

static int	count_words(char const *str, char c)
{
	int	inword;
	int	count;

	inword = 0;
	count = 0;
	while (*str)
	{
		if (*str != c && !inword)
		{
			count++;
			inword = 1;
		}
		else if (*str == c)
			inword = 0;
		str++;
	}
	return (count);
}

int	parse_inp(char *merge)
{
	int	i = 0;
	char	**elements;

	elements = NULL;
	elements = ft_split(merge, ' ');
	while (i < n)
	{
		printf("Elem %d:  %s\n", i, elements[i]);
		i++;
	}
	printf("\n");
	return (n);
}


int	main(int argc, char **argv)
{
	char	*merge;
	int		n;

	if (argc < 2)
	{
		printf("ERROR: Invalid input\n");
		return (1);
	}
	merge = join_argv(argv);
	printf("MERGE: %s\n", merge);
	n = count_words(merge, ' ');
	printf("Elements:  %d\n", n);
	return (0);
}