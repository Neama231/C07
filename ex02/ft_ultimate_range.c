#include <stdio.h>
#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int size;
	int i;
	if(min >= max)
	{
		*range = NULL;
		return (0);
	}
	size = max - min;
	*range = malloc(size * sizeof(int));
	if(!(*range))
		return(-1);
	i = 0;
	while(i < size)
	{
		(*range)[i] = min + i;
		i++;
	}
	return(size);
}

int main()
{
	int *range;
	int min = 2;
	int max = 9;
	int i;
	int size = ft_ultimate_range(&range, min, max);
	printf("size == %d\n", size);
	if(size == -1)
		printf("\\033m32mallocfiled\\033m\n");
	if(size == 0)
		printf("range is empty");
	i = 0;
	while(i < size)
	{
		printf("%d ", range[i]);
		i++;
	}
	printf("\n");
	free(range);
}
