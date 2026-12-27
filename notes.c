#include <stdio.h>

float compute_disorder(int *a)
{
	ssize_t	mistakes;
	ssize_t	tot_pairs;
	int		i;
	int		j;
	float	disorder;
	int		index;

	mistakes = 0;
	tot_pairs = 0;
	i = 0;
	while (i < 12)
	{
		index = 0;
		j = i - 1;
		while (j != -1)
		{
			if (a[i] > a[j])
				index++;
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
				index++;
			}
			j++;
		}
		printf("%d will be in INDEX %d.\n", a[i], index);
		i++;
	}
	printf("Total Pairs: %zd  &  Mistakes: %zd\n", tot_pairs, mistakes);
	disorder = (float)mistakes / tot_pairs;
	return (disorder);
}

int	main(void)
{
	float	disorder;
	int	a[] = {9, 7, 0, 11, 4, 5, 2, 10, 3, 8, 1, 6};
	
	disorder = compute_disorder(a);
	printf ("The array is in disorder of:  %f\n", disorder);
	return (0);
}
