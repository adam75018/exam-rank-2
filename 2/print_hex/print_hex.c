#include <unistd.h>

int ft_atoi(char *str)
{
	int i = 0;
	int total = 0;

	while(str[i] >= '0' && str[i] <= '9')
	{
		total = total * 10 + (str[i] - 48);
		i++;
	}
	return total;
}

void ft_putchar(char c)
{
	write(1, &c, 1);
}

void ft_putnbr(int nb)
{
	char base[] = "0123456789abcdef";

	if(nb > 15)
	{
		ft_putnbr(nb / 16);
	}
	ft_putchar(base[nb % 16]);
}

int main(int ac, char **av)
{
	if(ac != 2)
	{
		write(1, "\n", 1);
	}
	ft_putnbr(ft_atoi(av[1]));
}
	
