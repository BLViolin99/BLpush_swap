/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_tops.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: blarson <blarson@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 12:14:48 by blarson           #+#    #+#             */
/*   Updated: 2026/12/28 16:47:06 by blarson          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*push_tops(t_stack *st1, *st2)
{
	t_stack	*first;
	t_stack	*second;
	
	if (!st1 || !st->next || !st2 || !st2->next)
		return(NULL);
	first = st;
	second = st->next;
	first->next = second->next;
	second->next = first;
	return (second);
}
