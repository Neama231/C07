#include <stdio.h>
#include <stdlib.h>
char	*ft_convert_base(char *nbr, char *base_from, char *base_to);

int	main()
{
	char *t;
	//char *s;
	t = ft_convert_base("42", "0123456789", "01");
	printf("%s\n", t);
	free(t);
	/*
	s = ft_convert_base("-42", "0123456789", "0123456789abcdef");
	printf("%s\n", s);
	free(s);*/
	return (0);
}
