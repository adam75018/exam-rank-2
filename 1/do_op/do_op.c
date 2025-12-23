#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

int main(int ac, char **av)
{
	if(ac != 4 && av[2][1] == '\0')
	{
		write(1, "\n", 1);
		return 0;
	}
	
	if(av[2][0] == '+')
		printf("%d", atoi(av[1]) + atoi(av[3]));
	if(av[2][0] == '-')
		printf("%d", atoi(av[1]) - atoi(av[3]));
	if(av[2][0] == '*')
		printf("%d", atoi(av[1]) * atoi(av[3]));
	if(av[2][0] == '/')
		printf("%d", atoi(av[1]) / atoi(av[3]));
	if(av[2][0] == '%')
		printf("%d", atoi(av[1]) % atoi(av[3]));
	
	printf("\n");
	return 0;
}

	



