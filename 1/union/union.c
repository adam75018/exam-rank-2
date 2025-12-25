#include <unistd.h>


int	already_printed(char *str, char c, int index)
{
	int i = 0;
	while(i < index)
	{
		if(str[i] == c)
			return 1;
		i++;
	}
	return 0;
}

int main(int ac, char **av)
{
	if(ac != 3)
	{
		write(1, "\n", 1);
		return 0;
	}
	int i = 0;
	int j = 0;

	while(av[1][i])
	{
		if(!already_printed(av[1], av[1][i], i))
			write(1, &av[1][i], 1);
		i++;
	}
	while(av[2][j])
	{
		if(!already_printed(av[2], av[2][j], j) && !already_printed(av[1], av[2][j], i))
			write(1, &av[2][j], 1);
		j++;
	}
	write(1, "\n", 1);
	return 0;
}
