#include <stdio.h>

int getNum(int L, int H)
{
	int num = 0;
	while(num < L || num > H)
	{
		printf("enter number: ");
		scanf("%d", &num);
	}
	return num;
}

void printArray(int L[], int many)
{
	int i;
	for(i = 0; i < many; i++)
	{
		printf("%d ", L[i]);
	}
	printf("\n");
}

int main()
{
	int L[100];
	int sum = 0;
	int many = 0;
	int x;
	while(sum < 50)
	{
		x = 0;
		x = getNum(4, 17);
		L[many] = x;
		sum = sum + x;
		many++;
	}

	printf("%d many values with a sum of %d\n", many, sum);
	printArray(L, many);
	return 0;
}
