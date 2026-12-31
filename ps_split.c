/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/26 09:39:38 by blarson           #+#    #+#             */
/*   Updated: 2026/12/31 16:34:28 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	is_sep(char c, char *charset)
{
	int	i;

	i = 0;
	while (charset[i] != '\0')
	{
		if (c == charset[i])
			return (1);
		i++;
	}
	return (0);
}

int	count_wrds(char *str, char *charset)
{
	int	i;
	int	count;
	// or use int inword; as a flag, then else if ...

	i = 0;
	count = 0;
	while (str[i] != '\0')
	{
		if (!is_sep(str[i], charset)
			&& (i == 0 || is_sep(str[i - 1], charset)))
			count++;
		i++;
	}
	return (count);
}

void	writ_wrd(char *dest, char *from, char *charset)
{
	int	i;

	i = 0;
	while (from[i] != '\0' && !is_sep(from[i], charset))
	{
		dest[i] = from[i];
		i++;
	}
	dest[i] = '\0';
}

void	writ_pt(char **pt, char *str, char *charset)
{
	int	i;
	int	j;
	int	word;

	word = 0;
	i = 0;
	while (str[i] != '\0')
	{
		if (is_sep(str[i], charset))
			i++;
		else
		{
			j = 0;
			while (str[i + j] != '\0' && !is_sep(str[i + j], charset))
				j++;
			pt[word] = malloc(sizeof(char) * (j + 1));
			writ_wrd(pt[word], str + i, charset);
			i += j;
			word++;
		}
	}
}

char	**ps_split(char *str, char *charset)
{
	char	**pt;
	int		wcount;

	wcount = count_wrds(str, charset);
	pt = malloc(sizeof(char *) * (wcount + 1));
	if (!pt)
		return (NULL);
	pt[wcount] = 0; // set final string to NULL
	writ_pt(pt, str, charset);
	return (pt);
}

