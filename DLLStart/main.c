#include "dll.h"

int main()
{
	struct dllheader *L;
	struct lnode *tmp;
	int i, x;

	L = makelist();

	insertBack( L, 789 );
	printerF( L );

	for (i = 0; i < 5; ++i)
	{
		x = rand() % 25 + 1;
		printf("-- Adding -- %d\n", x);
		insertFront( L, x );
		//insertBack( L, x );
		printerF( L );
	}
	printf("- last time -----\n");

	printerF( L );
	printerR( L );

	return 0;

	printf(">>>>Value to search: ");
	scanf("%d", &x);
	i = isInList(L, x);
	printf("I is %d\n", i);


	return 0;
}
