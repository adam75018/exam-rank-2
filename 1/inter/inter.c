#include <unistd.h>


int already_printed(char *str, char c, int index)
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

int in_string(char *str, char c)
{
	int i = 0;
	while(str[i])
	{
		if(str[i] == c)
			return 1;
		i++;
	}
	return 0;
}



int main(int ac, char **av)
{
	int i = 0;
	if(ac != 3)
	{
		write(1, "\n", 1);
		return 0;
	}
	while(av[1][i])
	{
		if(!already_printed(av[1], av[1][i], i) && in_string(av[2], av[1][i]))
		write(1, &av[1][i], 1);
		i++;
	}
	write(1, "\n", 1);
	return 0;
}



