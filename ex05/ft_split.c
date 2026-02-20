#include <stdio.h>
#include <stdlib.h>

int	is_delimeter(char c, char *charset)
{
	int i;
	i = 0;
	while(charset[i])
	{
		if(c == charset[i])
			return(1);
		i++;
	}
	return(0);
}

int	count_words(char *str, char *charset)
{
	int i;
	int count;
	i = 0;
	count = 0;

	while(str[i])
	{
		while(is_delimeter(str[i], charset))
			i++;
		if(str[i] && !is_delimeter(str[i], charset))
		{
			count++;
			while(str[i] && !is_delimeter(str[i], charset))
			{
				i++;
			}
		}
	}
	return(count);
}

int	word_len(char *str, char *charset)
{
	int i;
	i = 0;
	while(str[i] && !is_delimeter(str[i], charset))
		i++;
	return (i);
}


char	*copy_word(char *str, char *charset)
{
	char *s;
	int len;
	int i;
	len = word_len(str, charset);
	s = (char *)malloc(len + 1);
	if(!s)
		return(NULL);
	i = 0;
	while(i < len)
	{
		s[i] = str[i];
		i++;
	}
	s[i] = '\0';
	return(s);
}

char	**ft_split(char *str, char *charset)
{
	int i = 0;
	int j = 0;
	int count;
	count = count_words(str, charset);
	char **result = malloc(sizeof(char *) * (count + 1));
	if(!result)
		return(NULL);
	while(str[i])
	{
		while(str[i] && is_delimeter(str[i], charset))
			i++;
		if(str[i])
		{
			result[j] = copy_word(&str[i], charset);
			i += word_len(&str[i], charset);
			j++;
		}
	}
	result[j] = NULL;
	return(result);
}

int main()
{
	//char c = ',';
	char **arr = ft_split("hello,,world,42", ",;");
	/*char charset[] = ",";
	char str[] = "hello,world;;42";
	printf("%s\n", ft_split(str, charset));
	printf("%s\n", copy_word(str, charset));
	printf("%d\n", is_delimeter(' ', charset));
	printf("%d\n", is_delimeter(',', charset));
	printf("%d\n", count_words(str, charset));
	printf("%d\n", word_len(str, charset));*/
	int i = 0;
	while(arr[i])
	{
		printf("%s\n", arr[i]);
		free(arr[i]);
		i++;
	}
	free(arr);


}

