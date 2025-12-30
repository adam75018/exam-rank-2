#include <stddef.h>


typedef struct	s_list
{
	struct s_list	*next;
	void			*data;
}			t_list;

void	ft_list_foreach(t_list *begin_list, void (*f)(void *))
{
	t_list *t;

	while(t)
	{
		f(t_list->data);
		t_list = t_list->next;
	}
}


