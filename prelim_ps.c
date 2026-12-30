#include <stdio.h>
#include "push_swap.h"

static void build_stack(t_stack **alist, int *a, int n)
{
	t_stack	*newnode;
	int		indx;
	int		i;
	int		j;

	i = 0;
	while (i < n)
	{
		indx = 0;
		j = 0;
		while (j < n)
		{
		if (a[i] > a[j])
				indx++;
			j++;
		}
		newnode = ps_lstnew(a[i], indx);
		if (!newnode)
			return ;
		ps_lstadd_back(alist, newnode);
		i++;
	}
}

static float compute_disorder(int *a,  int n)
{
	ssize_t	mistakes;
	ssize_t	tot_pairs;
	int		i;
	int		j;

	mistakes = 0;
	tot_pairs = 0;
	i = 0;
	while (i < n)
	{
		j = i + 1;
		while (j < n)
		{
			tot_pairs += 1;
			if (a[i] > a[j])
				mistakes++;
			j++;
		}
		i++;
	}
	return ((float)mistakes / tot_pairs);
}

int	main(void)  // for now, argv is just a[] pre-built, n is hard coded.
{
	float	disorder;
	int		a[] = {9, 7, 0, 11, 4, 5, 2, 10, 3, 8, 1, 6};
	int		n = 12;
	int		i = 0;
	t_stack	*ptr = NULL;
	
	disorder = compute_disorder(a, n);
	build_stack(&ptr, a, n);
	printf ("The array is in disorder of:  %f\n", disorder);
	printf ("\n The NODES created:\n");
	while (i < n)
	{
		printf("Node %d: %d : indx: %d\n", i, ptr->content, ptr->indx);
		ptr = ptr->next;
		i++;
	}
	while (i < 12)
	{
		ps_lstclear(ptr[i]);
		i++;
	}
	free(ptr);
	return (0);
}
