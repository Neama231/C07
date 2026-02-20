#include <stdio.h>
#include <stdlib.h>
int	ft_strlen(char *s)
{
	if(!(*s))
		return(0);
	return(1 + ft_strlen(s + 1));
}

int	full_len(char **str, int size, char *sep)
{
	int i;
	int sep_len;
	int full_len;
	full_len = 0;
	if(size == 0)
		return(0);
	sep_len = ft_strlen(sep);
	i = 0;
	while(i < size)
	{
		full_len += ft_strlen(str[i]);
		full_len += sep_len;
		i++;
	}
	full_len -= sep_len;
	return(full_len);
}

int	ft_append(char *dest, char *src, int index)
{
	int i;
	i = 0;
	while(src[i])
	{
		dest[index + i] = src[i];
		i++;
	}
	return(index + i);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int i;
	int index;
	char *string;
	i = 0;
	index = 0;
	int final_len = full_len(strs, size, sep);
	if(size == 0)
		return((char *)malloc(1));
	string = (char *)malloc((final_len + 1) * sizeof(char));
       if(!string)
	       return(NULL);
	while(i < size)
	{
		index = ft_append(string, strs[i], index);
		if(i < size - 1)
			index = ft_append(string, sep, index);
		i++;
	}
	string[index] = '\0';
	return(string);
}
int main()
{
	int size = 2;
	char *sep = ", ";
	int i;
	char *arr[2] = {"hello", "42"};
	char *result;
	result = ft_strjoin(size, arr, sep);
	printf("\"%s\"\n", result);
	free(result);
}

