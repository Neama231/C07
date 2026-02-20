#include <stdio.h>
#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int size;
	int *p;
	int i;
	if(min >= max)
		return(NULL);
	size = max - min;
	p = malloc(size * sizeof(int));
	if(!p)
		return(NULL);
	i = 0;
       while(i < size)
       {
	       p[i] = min + i;
	       i++;
       }
       return(p);
}

int main()
{
	int min = 2;
	int max = 9;
	int i;
	int size;
	int *t = ft_range(min, max);
	size = max - min;
	i = 0;
	while(i < size)
	{
		printf("%d ", t[i]);
		i++;
	}
	free(t);
}
       
	       

