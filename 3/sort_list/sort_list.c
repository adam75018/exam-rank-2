#include <unistd.h>

typedef struct	s_list
{
	struct s_list	*next;
	int			data;
}				t_list;

int ascending(int a, int b)
{
	return (a <= b);
}

t_list	*sort_list(t_list* lst, int (*cmp)(int, int))
{
	int tmp;

	t_list *start;
	start = lst;

	while(lst && lst->next)
	{
		if(cmp(lst->data, lst->next->data) == 0)
		{
			tmp = lst->data;
			lst->data = lst->next->data;
			lst->next->data = tmp;
			lst = start;
		}
		else
			lst = lst->next;
	}
	return start;
}
#include <stdio.h>

int main()
{
	t_list node1;
	t_list node2;
	t_list node3;
	
	node1.data = 10;
	node2.data = 30;
	node3.data = 20;

	node1.next = &node2;
	node2.next = &node3;
	node3.next = NULL;
	
	t_list *tmp;
	tmp = sort_list(&node1, ascending);


	for (; tmp; )

	while(tmp)
	{
		printf("%d", tmp->data);

		tmp = tmp->next;
	}
}