#include "dll.h"

int main()
{
	struct dllheader *A, *B, *C;
	struct lnode *tmp;
	int i, x, y;
	struct lnode *a, *b, *c;

	A = makelist();
	B = makelist();
	C = makelist();

	insertFront(A, 42);
	insertBack(B, 42);
	insertFront(C, 42);
	a = A->begin;
	b = B->end;
	c = C->begin;

	for (i = 0; i < 253; ++i)
	{
		x = rand() % 325 + 1;
		y = rand() % 70 + 1;
		if ( x%2 ) insertBefore(A, x, a);
		else insertAfter(A, x, a);
		if ( y%2 ) insertAfter(B, y, b);	
		else insertBefore(B, y, b);	
		if ( x * y % 2 ) insertFront(C, x*y);
		else insertBack(C, x*y);
	}

	printf("%d %d %d\n", A->begin->data, B->begin->data, C->begin->data);
	printf("%d %d %d\n", A->end->data, B->end->data, C->end->data);

	return 0;
}
