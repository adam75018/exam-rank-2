#include <unistd.h>

int	ft_atoi_base(const char *str, int str_base)
{	
	int i = 0;
	int total = 0;
	int sign = 1;

	if(str[0] == '-')
	{
		sign *= -1;
		i++;
	}

	while(str[i])
	{
		if(str[i] >= '0' && str[i] <= '9')
			total = total * str_base + (str[i] -'0');
		else if(str[i] >= 'a' && str[i] <= 'f')
			total = total * str_base + (str[i] - 'a' + 10);
		else if(str[i] >= 'A' && str[i] <= 'F')
			total = total * str_base + (str[i] - 'A' + 10);
		else
			break;
		i++;
	}
	return total * sign;
}



