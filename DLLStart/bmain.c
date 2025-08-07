#include "dll.h"

int main()
{
	struct dllheader *A, *B, *C;
	struct lnode *tmp;
	int i, x, y;

	A = makelist();
	B = makelist();
	C = makelist();


	for (i = 0; i < 73; ++i)
	{
		x = rand() % 325 + 1;
		y = rand() % 400+ 1;
		
		insertFront(A, x);
		insertBack(B, y);
		if ( (x+y)%2 )
			insertFront(C, x+y);
		else 
			insertBack(C, x+y);
	}

	printf("%d %d %d\n", A->begin->data, B->begin->data, C->begin->data);
	printf("%d %d %d\n", A->end->data, B->end->data, C->end->data);

	return 0;
}
