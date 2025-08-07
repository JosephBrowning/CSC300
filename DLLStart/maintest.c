#include "dll.h"

int main()
{
	struct dllheader *L;
	int i, x;
	struct lnode *p;

	L = makelist();


		printf("-- Adding -- 13\n");
		insertFront( L, 13 );
		printerF( L );
		printf("-- Adding -- 19\n");
		insertFront( L, 19 );
		printerF( L );
		printf("-- Adding -- 16\n");
		p = findNode(L,19);
		x = p->data;
		printf("%d\n",x);
		insertAfter( L, 16, p );
		printerF( L );
	

/*
	for (i = 0; i < 5; ++i)
	{
		x = rand() % 25 + 1;
		printf("-- Adding -- %d\n", x);
		insertFront( L, x );
		printerF( L );
	}
*/
	return 0;
}
