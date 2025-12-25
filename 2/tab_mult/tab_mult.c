#include <unistd.h>


void ft_putchar(char c)
{
	write(1, &c, 1);
}

void ft_putnbr(int nb)
{
	long n = nb;

	if(n > 9)
	{
		ft_putnbr(n / 10);
	}
	ft_putchar(n % 10 + '0');
}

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


void ft_tab_mult(int nb)
{
	int i = 1;

	while(i <= 9)
	{
		ft_putnbr(i);
		write(1, " x ", 3);
		ft_putnbr(nb);
		write(1, " = ", 3);
		ft_putnbr(nb * i);
		write(1, "\n", 1);
		i++;
	}
}


int main(int ac, char **av)
{
	if(ac != 2)
	{
		write(1, "\n", 1);
		return 0;
	}
	ft_tab_mult(ft_atoi(av[1]));

	return 0;
}


















