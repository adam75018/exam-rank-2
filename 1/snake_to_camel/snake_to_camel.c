#include <stdio.h>
#include <unistd.h>


int is_sanke(char c)
{
	if(c == '_')
		return 1;
	return 0;
}

int main(int ac, char **av)
{
	
	if(ac != 2)
	{
		write(1, "\n", 1);
		return 0;
	}
	int i = 0;

	while(av[1][i])
	{
		if(av[1][i] == '_')
		{
			av[1][i + 1] -= 32;
			write(1, &av[1][i + 1], 1);
			i++;
		}
		else
			write(1, &av[1][i], 1);
		i++;
	}
	write(1, "\n", 1);
	return 0;
}
				

