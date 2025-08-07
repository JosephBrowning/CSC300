#include <stdio.h>
#include <stdlib.h>

int ffuncI(int n)
{
	int k, first = 0, second = 0, third = 0, term = 0;
	for(k = 1; k < n+1; k++)
	{
		if (k == 1)
		{
			term = 1;
			first = term;
		}
		else if (k == 2)
		{
			term = 5;
			second = first;
			first = term;
		}
		else if (k == 3)
		{
			term = 2;
			third = second;
			second = first;
			first = term;
		}
		else
		{
			term = first + third;
			if (term % 2 == 0)
				term--;
			else
				term++;

			third = second;
			second = first;
			first = term;
		}
	}
	return term;
}

int ffuncR(int n)
{
	int term;
	if (n == 1)
		return 1;
	else if (n == 2)
		return 5;
	else if (n == 3)
		return 2;
	else
	{
		term = ffuncR(n-1) + ffuncR(n-3);
		if (term % 2 == 0)
			term--;
		else
			term++;
	}
	return term;
}

int main()
{
	int term;
	term = ffuncR(6);
	printf("6: %d\n", term);
	term = ffuncR(15);
	printf("15: %d\n", term);
	term = ffuncR(22);
	printf("22: %d\n", term);
	term = ffuncR(46);
	printf("46: %d\n", term);


	return 0;
}
