#include <stdio.h>
#include <stdlib.h>

int isEmpty( int s[], int *t )
{
	if (*t == 0)
		return 1;
	else
		return 0;
}

void push( int s[], int *t, int val )
{
	int top = *t;
	s[top] = val;
	top++;
	*t = top;

	/*
	s[ *t ] = val
	*t += 1;
	*/
}

int pop( int s[], int *t )
{
	int top = *t;
	int val;
	top--;
	val = s[top];
	*t = top;

	return val;
}


int main()
{
	int s1a[100], s1t=0;
	int s2a[30], s2t=0;
	int v[] = {8,4,11,17};
	int k, x;

	for ( k = 0; k < 4; k++ )
	{
		printf("pushing %d\n", v[k]);
		push(s1a, &s1t, v[k]);
	}

	//for ( k = 0; k < 4; k++ )
	while ( !isEmpty(s1a,&s1t) )
	{
		x = pop(s1a,&s1t);
		printf("Popped %d\n", x);
	}
	return 0;
}
