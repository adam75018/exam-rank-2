#include <stdlib.h>

int count_len(int nb)
{
	long n = nb;
	int count = 0;

	if(n <= 0)
		count = 1;

	while(n)
	{
		n /= 10;
		count++;
	}
	return count;
}
	

char	*ft_itoa(int nbr)
{
	char *array;
	int len = count_len(nbr);	
	long n = nbr;

	array = malloc(sizeof(char) * (len + 1));
	if(!array)
		return NULL;

	array[len] = '\0';
	len--;

	if(n == 0)
		array[0] = '0';

	if(n < 0)
	{
		array[0] = '-';
		n = - n;
	}

	while(n > 0)
	{
		array[len] = (n % 10) + '0';
		n /= 10;
		len--;
	}
	return array;
}


/*
#include <stdio.h>
int main()
{

	int i = 12345;

	printf("%s\n", ft_itoa(i));
}
*/




