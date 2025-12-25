typedef struct    s_list
{
    struct s_list *next;
    void          *data;
}                 t_list;


#include <stdlib.h>

int	ft_list_size(t_list *begin_list)
{
	int i = 0;

	if(!begin_list)
		return 0;

	while(begin_list != NULL)
	{
		begin_list = begin_list->next;
		i++;
	}
	return i;
}
