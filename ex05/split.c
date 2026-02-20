#include <stdio.h>
#include <stdlib.h>

int	ft_is_delimeter(char c, char *charset)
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

int	ft_count_words(char *str, char *charset)
{
	int i;
	int count;
	i = 0;
	count = 0;
	while(str[i])
	{
		while(ft_is_delimeter(str[i], charset))
			i++;
		if(str[i] && !ft_is_delimeter(str[i], charset))
		{
			count++;
		while(str[i] && !ft_is_delimeter(str[i], charset))
		{
			i++;
		}
		}
	}
	return(count);
}

int	ft_word_len(char *str, char *charset)
{
	int i;
	i = 0;
	while(str[i] && !ft_is_delimeter(str[i], charset))
		i++;
	return(i);
}

char	*ft_copy_word(char *str, char *charset)
{
	int len;
	int i;
	char *string;
	len = ft_word_len(str, charset);
	string = malloc(len + 1);
	if(!string)
		return(NULL);
	i = 0;
	while(i < len)
	{
		string[i] = str[i];
		i++;
	}
	string[i] = '\0';
	return(string);
}

char	**ft_split(char *str, char *charset)
{
	int i;
	int j;
	char **result;
	int count;
	count = ft_count_words(str, charset);
	result = malloc(sizeof(char *) * (count + 1));
	if(!result)
		return(NULL);
	i = 0;
	j = 0;
	while(str[i])
	{
		while(str[i] && ft_is_delimeter(str[i], charset))
			i++;
		if(str[i])
		{
			result[j] = ft_copy_word(&str[i], charset);
		       i += ft_word_len(&str[i], charset);
		       j++;
		}
	}
	return(result);
}



int main()
{
	//char str[] = "name,  ,lame,";
	//char charset[] = ", ";
	//printf("%d\n", ft_count_words("name ,lala", ", "));
	//printf("%d\n", ft_word_len("name  ,lala", ", "));
	//printf("%s\n", ft_copy_word("name  ,lala", ", "));
	char **arr;
	int count;
	count = ft_count_words("name,  lala, 42", ", ");
	arr = ft_split("name,  lala, 42", ", ");
	int i;
	i = 0;
	while(arr[i])
	{
		printf("%s\n", arr[i]);
		free(arr[i]);
		i++;
	}
	free(arr);


}

