#include <stdio.h>
#include <stdlib.h>
#include <time.h>

struct nodeT
{
	int val;
	struct nodeT *link;
};

int getval()
{
	int val;
	val = rand() % 50 + 1;
	return val;
}

void getnum(int *y)
{
	*y = rand() % 50 + 1;
}

void insert(struct nodeT *L[], int n)
{
	struct nodeT *box;
	box = malloc(sizeof(struct nodeT));
	box->val = n;
	box->link = L[n % 10];
	L[n % 10] = box;
}

void printlist(struct nodeT *start)
{
	struct nodeT *mov;
	mov = start;
	while(mov != NULL)
	{
		printf("%d\n", mov->val);
		mov = mov->link;
	}
}

void printlists(struct nodeT *L[])
{
	struct nodeT *mov;
	int k;
	for(k = 0; k < 10; k++)
	{
		mov = L[k];
		while(mov != NULL)
		{
			printf("%d ", mov->val);
			mov = mov->link;
		}
		printf("\n");
	}

}

int main()
{
	srand(time(NULL));
	struct nodeT *remlist[10] = {0};
	int val = 0;
	int num = 0;
	int product = 0;
	int k;
	for (k = 0; k < 5; k++)
	{
		val = getval();
		printf("%d\n", val);
		insert(remlist, val);
	}
	printf("\n\n");

	for (k = 0; k < 5; k++)
	{
		getnum(&num);
		printf("%d\n", num);
		insert(remlist, num);
	}
	printf("\n\n");

	for (k = 0; k < 5; k++)
	{
		getnum(&num);
		val = getval();
		product = num * val;
		printf("%d * %d = %d\n", num, val, product);
		insert(remlist, product);
	}
	printf("\n\n");

	printlists(remlist);


	return 0;
}
