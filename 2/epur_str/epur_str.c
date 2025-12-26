#include <unistd.h>


int main(int ac, char **av)
{
	if(ac != 2)
	{
		write(1, "\n", 1);
		return 0;
	}

	int i = 0;
	int flag = 0;


	while(av[1][i] == ' ' || av[1][i] == '\t') // on skip les spaces 
		i++;

	while(av[1][i])
	{
		if(av[1][i] == ' ' || av[1][i] == '\t') // si c'est un space flag a 1 
			flag = 1;
		if(av[1][i] != ' ' && av[1][i] != '\t') // si av[1][i] pas un space on write av[1][i]
		{
			if(flag) // avant de write on check si y'a un flag et si c le cas on write un space et on remet le flag a 0
			{
				write(1, " ", 1);
				flag = 0;
			}
			write(1, &av[1][i], 1);
		}
		i++;
	}
	write(1, "\n", 1);
}

