#include <stdio.h>
#include <stdlib.h>

int	ft_strlen(char *str)
{
	if(!(*str))
		return(0);
	return(1 + ft_strlen(str + 1));
}

int	full_len(char **str, int size, char *sep)
{
	//int sep_len = ft_strlen(sep);
	//int str_len = ft_strlen(str);
	int full_len;
	int i;
	if(size == 0)
		return(0);
	i = 0;
	full_len = 0;
	while(i < size)
	{
		full_len += ft_strlen(str[i]);
		full_len += ft_strlen(sep);
		i++;
	}
	full_len -= ft_strlen(sep);
	return(full_len);
}

char	ft_append(char *dest, char *src, int index)
{
	int i;
	i = 0;
	while(arc[i])
	{
		dest[index + i] = src[i];
		i++;
	}
	return(index + i);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int i;
	int j;
	int length;
	int index;
	char *result;
	index = 0;
	if(size == 0)
		return((char *)malloc(1));
	length = full_len(strs, size, sep);
	result = (char *)malloc(length + 1);
	if(!result)
		return (NULL);
	i = 0;
	j = 0;
	while(i < size)
	{
		index = ft_append(






int main()
{
	char *str[2] = {"name", "lala"};
	char sep[] = ",";
	int size = 2;
	printf("%d\n", full_len(str, size, sep));
}

