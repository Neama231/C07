#include <stdio.h>
#include <stdlib.h>

int	ft_strlen(char *s)
{
	if(!(*s))
		return(0);
	return(1 + ft_strlen(s + 1));
}

char	*ft_strdup(char *src)
{
	int n;
	int i;
	char *copy;
	if(!src)
		return(NULL);
	n = strlen(src);
	copy = (char *)malloc(n + 1);
	if(!copy)
		return(NULL);
	i = 0;
	while(src[i])
	{
		copy[i] = src[i];
		i++;
	}
	copy[i] = '\0';
	return(copy);
}
int main()
{
	char *s = ft_strdup("name");
	printf("%s\n", s);
	free(s);
}
