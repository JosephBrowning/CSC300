#include <iostream>
#include <stack>
using namespace std;

int main(int argc, char *argv[])
{
	stack<int> stack;
	int x;
	int f, s;
	ifstream ifp;
	ifp.open( argv[1] );

	while(!ifp.eof)
	{
		ifp >> x;
		if (x == "*")
		{
			s = stack.top();
			stack.pop();
			f = stack.top();
			stack.pop();
			stack.push(f * s);
		} else if (x == "+")
		{
			s = stack.top();
			stack.pop();
			f = stack.top();
			stack.pop();
			stack.push(f + s);
		} else if (x == "-")
		{
			s = stack.top();
			stack.pop();
			f = stack.top();
			stack.pop();
			stack.push(f - s);
		} else
			stack.push(x);
	}

	return 0;
}
