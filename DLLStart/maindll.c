#include "dll.h"

int main()
{
	struct dllheader *L;
	int i, x;

	L = makelist();

	for (i = 0; i < 5; ++i)
	{
		x = rand() % 25 + 1;
		printf("-- Adding -- %d\n", x);
		insertFront( L, x );
		printerF( L );
	}

	return 0;
}
