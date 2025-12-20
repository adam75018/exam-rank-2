#include <stdlib.h>
#include <stdio.h>
int     *ft_range(int start, int end)
{
	int i = 0;
	int *range;
	int size;
	
	if(start <= end)
		size = end - start + 1;
	else
		size = start - end + 1;
	
	
	range = malloc(sizeof(int) * size);
	if(!range)
		return NULL;

	while(i < size)
	{
		if(start <= end)
			range[i] = start + i;	
		else
			range[i] = start - i;
		i++;
	}
	return range;
}


/*
int main()
{
	int *tab;
	int i = 0;
	int start = 5;
	int end = 2;
	int size = 5;


	if (start <= end)
        size = end - start + 1;
    	else
        size = start - end + 1;

	tab = ft_range(start, end);
	if(!tab)
		return 1;

	while(i < size)
	{
		printf("%d\n", tab[i]);
		i++;
	}
	free(tab);
}
*/
