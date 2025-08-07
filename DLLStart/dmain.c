#include "dll.h"

int main()
{
	struct dllheader *A;
	struct lnode *tmp;
	int i, x, y;
	struct lnode *a, *b, *c;

	A = makelist();

	x = 19;
	insertFront(A, 19);
	for ( i = 0; i < 3; i++ )
	{
		x = rand() % 30;
		printf("Add: %d\n", x);
		if ( x < A->begin->data )
			insertFront(A, x);
		else
		{
		tmp = A->begin;
		while ( tmp != NULL && tmp->data < x )
			tmp = tmp->next;
		if ( tmp==NULL)
			insertBack(A,x);
		else
			insertBefore(A,x,tmp);	
		}
		printerF(A);
	}

	return 0;
}
