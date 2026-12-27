#include <stdio.h>
#include "push_swap.h"
void	ps_lstadd_front(t_stack **lst, t_stack *new);
t_stack	*ps_lstnew(int content, int indx);

void	build_list(t_stack *alist, int content, int indx)
{
	t_stack	*newnode;

	newnode = ps_lstnew(content, indx);
	ps_lstadd_front(&alist, newnode);
}

float compute_disorder(t_stack *alist, int *a,  int n)
{
	ssize_t	mistakes;
	ssize_t	tot_pairs;
	int		i;
	int		j;
	int		indx;

	mistakes = 0;
	tot_pairs = 0;
	i = 0;
	while (i < n)
	{
		indx = 0;
		j = i - 1;
		while (j != -1)
		{
			if (a[i] > a[j])
				indx++;
			j--;
		}
		j = i + 1;
		while (j < 12)
		{
			tot_pairs += 1;
			printf("%d, %d ; %d\n", i, a[i], a[j]);
			if (a[i] > a[j])
			{
				mistakes++;
				indx++;
			}
			j++;
		}
		build_list(alist, a[i], indx);
		printf("%d will be in INDEX %d.\n", a[i], indx);
		i++;
	}
	printf("Total Pairs: %zd  &  Mistakes: %zd\n", tot_pairs, mistakes);
	return ((float)mistakes / tot_pairs);
}

int	main(void)
{
	float	disorder;
	int		a[] = {9, 7, 0, 11, 4, 5, 2, 10, 3, 8, 1, 6};
	int		n = 12;
	int		i = 0;
	t_stack	*ptr = NULL;
	
	disorder = compute_disorder(ptr, a, n);
	printf ("The array is in disorder of:  %f\n", disorder);
	printf ("\n The NODES created:\n");
	while (i < n)
	{
		printf("Node %d: %d : indx: %d\n", i, ptr->content, ptr->indx);
		ptr = ptr->next;
		i++;
	}
	return (0);
}
