/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_top.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 12:14:48 by blarson           #+#    #+#             */
/*   Updated: 2026/12/28 16:45:38 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*push_tops(t_stack *st1, *st2)
{
	t_stack	*first;
	t_stack	*second;
	
	if (!st || !st->next)
		return(st);
	first = st;
	second = st->next;
	first->next = second->next;
	second->next = first;
	return (second);
}
