#include <stdio.h>
#include <stdlib.h>

int	ft_dup(char *base);
int	is_valid_base(char *base)
{
	if(ft_dup(base) == 0)
		return(0);

	int i;
	i = 0;
	while(base[i])
	{
		if(base[i] == '-' || base[i] == '+')
			return(0);
		i++;
	}
	if(i < 2)
		return(0);
	return(1);
}

int	ft_dup(char *base)
{
	int i;
	int j;
	i = 0;
	while(base[i])
	{
		j = i + 1;
		while(base[j])
		{
			if(base[i] == base[j])
				return(0);
			j++;
		}
		i++;
	}
	return (1);
}

int	ft_is_space(char c)
{
	return((c >= 9 && c <= 13) || c == 32);
}

int	ft_char_index(char c, char *base)
{
	int i;
	i = 0;
	while(base[i])
	{
		if(base[i] == c)
			return(i);
		i++;
	}
	return(-1);
}

int	ft_atoi_base(char *str, char *base)
{
	int i;
	int result;
	int base_len;
	int sign;
	base_len = 0;
	while(base[base_len])
		base_len++;
	sign = 1;
	result = 0;
	i = 0;
	while(ft_is_space(str[i]) == 1)
		i++;
	while(str[i] == '-' || str[i] == '+')
	{
		if(str[i] == '-')
			sign *= -1;
		i++;
	}
	while(ft_char_index(str[i], base) != -1)
	{
		result = result * base_len + ft_char_index(str[i], base);
		i++;
	}
	return(result * sign);
}

int	get_nbr_len(int nbr, int base_len)
{
	int len;
	if(nbr == 0)
		return(1);
	len = 0;
	if(nbr < 0)
		len++;
	while(nbr != 0)
	{
		nbr = nbr / base_len;//integer division
		len++;
	}
	return (len);
}

char	*nbr_to_base_str(int nbr, char *base_to)
{
	int i;
	char *s;
	int len;
	int base_len;
	int index;
	int sign;
	sign = 1;
	base_len = 0;
	while(base_to[base_len])
		base_len++;
	len = get_nbr_len(nbr, base_len);
	if(nbr < 0)
	{
		sign = -1;
		nbr = -nbr;
	}
	s = (char *)malloc(len + 1);
	if(!s)
		return(NULL);
	if(nbr == 0)
	{
		s[0] = base_to[0];
		s[1] = '\0';
		return(s);
	}
	index = len - 1;
	while(nbr != 0)
	{
		s[index] = base_to[nbr % base_len];
		nbr = nbr / base_len;
		index--;
	}
	if(sign == -1)
		s[0] = '-';
	s[len] = '\0';
	return(s);
}

char	*ft_conver_base(char *nbr, char *base_from, char *base_to)
{
	if(!is_valid_base(base_from) || !is_valid_base(base_to))
		return (NULL);
	int nb = ft_atoi_base(nbr, base_from);
	char *result = nbr_to_base_str(nb, base_to);
	return (result);
}

int main()
{
	char *nbr = "42";
	char *base_from = "0123456789";
	char *base_to = "0123456789ABCDEF";
	char *t;
	t = ft_conver_base(nbr, base_from, base_to);
	printf("%s\n", t);
	free(t);
}
