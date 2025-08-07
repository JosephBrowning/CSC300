#include <stdio.h>

void print(int A[])
{
	printf("List %d/%d:\n", A[0], A[1]);
	//data on 2nd row
	for ( int k = 0; k < A[0]; k++)
		printf("%d\n",A[k+2]);
	printf("\n");
}

void insertR(int A[], int x)
{
	A[0]++;
	A[ A[0]+1 ] = x;
}

int main()
{
	int L[100] = {0,5};

	insertR(L,15);
	insertR(L,25);
	print(L);


	return 0;
}
