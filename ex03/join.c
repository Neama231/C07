#include <stdio.h>
#include <stdlib.h>

int	ft_strlen(char *s)
{
	if(!(*s))
		return(0);
	return(1 + ft_strlen(s + 1));
}

int	final_len(char **str, int size, char *sep)
{
	int sep_len;
	int i;
	int full_length;
	sep_len = ft_strlen(sep);
	full_length = 0;
	if(size == 0)
		return(0);
	i = 0;
	while(i < size)
	{
		full_length += ft_strlen(str[i]);
		full_length += sep_len;
		i++;
	}
	full_length -= sep_len;
	return(full_length);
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
	int len;
	char *string;
	int index;
	index = 0;
	i = 0;
	len = final_len(strs, size, sep);
	if(size == 0)
		return((char *)malloc(1));
	string = (char *)malloc(len + 1);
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
	int size = 4;
	char *arr[] = {"hello", "name", "lala", "32"};
	char *sep = "---- ";
	char *result = ft_strjoin(size, arr, sep);
	printf("\"%s\"\n", result);
}


