/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_argv.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 16:15:09 by blarson           #+#    #+#             */
/*   Updated: 2027/01/01 22:37:41 by blarson          ###   ########.fr       */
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

int	parse_inp(char *merge, **elements)
{
	int		n;
	int		i = 0;

	n = count_words(merge, ' ');
	elements = ft_split(merge, ' ');
	while (i < n)
	{
		printf("Elem %d:  %s\n", i, elements[i]);
		i++;
	}
	printf("\n");
	return (n);
}

int	valid_elem(char **elements, int n)
{
	int	i;
	//elements[0] & elements[n-1] - for 

	i = 0;
	while (i < n)
	{
		while (elements[i] != '\0')
		{
			if (!is_digit(&elements[i]))
				//check if --bench, --simple, --complex, --adaptive
			else if ()
		}
	}
}


int	main(int argc, char **argv)
{
	char	*merge;
	int		n;
	char	**elements;

	elements = NULL;
	if (argc < 2)
	{
		printf("ERROR: Invalid input\n");
		return (1);
	}
	merge = join_argv(argv);
	printf("MERGE: %s\n", merge);
	n = parse_inp(merge, elements);
	printf("Elements:  %d\n", n);
	n = valid_elem(elements, n);

	return (0);
}