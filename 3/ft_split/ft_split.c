#include <stdlib.h>


char *ft_strncpy(char *dest, const char *src, int n)
{
	int i = 0;
	while(src[i] && i < n)
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return dest;
}

char    **ft_split(char *str)
{
	int i = 0;
	int j = 0;
	int k = 0;

	char **tab;

	tab  = malloc(sizeof(char) * 10000);

	while(str[i])
	{
		while(str[i] && (str[i] == ' ' || str[i] == '\t' || str[i] == '\n'))
			i++;
		j = i;
		while(str[i] && str[i] != ' ' && str[i] != '\t' && str[i] != '\n')
			i++;
		if(i > j)
		{
			tab[k] = malloc(sizeof(char) * ((i - j) + 1));
			ft_strncpy(tab[k], &str[j], i - j);
			k++;
		}
	}
	tab[k] = NULL;
	return tab;
}
