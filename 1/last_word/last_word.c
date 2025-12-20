#include <unistd.h>

int main(int ac, char **av)
{
	int i = 0;
	if(ac != 2)
	{
		write(1, "\n", 1);
		return 0;
	}
	while(av[1][i]) // pour aller avant le \0
		i++;
	i--;

	while(i >= 0 && (av[1][i] == ' ' || av[1][i] == '\t')) // sauter les espace et tab depuis la fin
		i--;
	
	// on se retrouve dans le mot
	while(i >= 0 && av[1][i] != ' ' && av[1][i] != '\t') // on recule dans le mot jusqu'au prochain espace
		i--; // on est sur l'espace avant le mot
		i++; // on avance pr etre sur la premiere lettre du mot 
	
	while(av[1][i] && av[1][i] != ' ' && av[1][i] != '\t') // afficher le mot jusqu'au prochain spce
	{
		write(1, &av[1][i], 1);
		i++;
	}
	write(1, "\n", 1);
	return 0;
}

