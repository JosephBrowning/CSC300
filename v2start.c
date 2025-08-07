#include <stdio.h>
#include <stdlib.h>

struct stackT
{
	int dat[100];
	int top;

};

int isEmpty( struct stackT s )
{
	if (s.top == 0)
		return 1;
	else
		return 0;
}

void push( struct stackT *s, int val )
{
	s->dat[s->top] = val;
	s->top++;
}

int pop( struct stackT *s )
{
	int val;
	s->top--;
	val = s->dat[s->top];

	return val;
}


int main()
{
	struct stackT s1, s2;
	int s1a[100], s1t=0;
	int s2a[30], s2t=0;
	int v[] = {8,4,11,17};
	int k, x;
	s1.top = 0;
	s2.top = 0;

	for ( k = 0; k < 4; k++ )
	{
		printf("pushing %d\n", v[k]);
		push(&s1, v[k]);
	}

	//for ( k = 0; k < 4; k++ )
	while ( !isEmpty(s1) )
	{
		x = pop(&s1);
		printf("Popped %d\n", x);
	}
	return 0;
}
