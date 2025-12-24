#include <unistd.h>
#include <stdlib.h>


int     *ft_rrange(int start, int end)
{
	int size;
	int *range;
	int i = 0;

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
			range[i] = end - i;
		else
			range[i] = end + i;
		i++;
	}
	return range;
}

			
