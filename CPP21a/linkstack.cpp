
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct nodet
{
	int dat;
	struct nodet *ptr;
};

class stack
{
	public:
		stack();
		stack (int s);
		void push(int x);
		int pop( );
		int top( );
		bool isEmpty();
		bool isFull();
		void print();
	private:
		nodet *toploc;
		int cap;
};

stack::stack()
{
	toploc = NULL;
	cap = 100;
}

stack::stack(int s)
{
	toploc = NULL;
	cap = s;

}

void stack::push( int x )
{
	nodet *tmp;
	tmp = new nodet;
	tmp->dat = x;
	tmp->ptr = NULL;
	tmp->ptr = toploc;
	toploc = tmp;
}

int stack::pop( )
{
	nodet *tmp;
	int x;
	x = toploc->dat;
	tmp = toploc;
	toploc = toploc->ptr;
	tmp = NULL;
	delete tmp;
	return x;
}

int stack::top( )
{
	return toploc->dat;
}

bool stack::isEmpty( )
{
	if (toploc == NULL)
		return true;
	else
		return false;
}

bool stack::isFull()
{
	int stlen = 0;
	nodet *mov;
	while (mov != NULL)
	{
		stlen++;
		mov = mov->ptr;
	}
	if (stlen >= cap)
		return true;
	else
		return false;
}

void stack::print( )
{
 int i;
	nodet *mov;
	mov = toploc;

	while(mov != NULL)
	{
		cout << setw(3) << mov->dat;
		mov = mov->ptr;
	}
 cout << "   <--top ";
 cout << endl;
}

int main()
{
 stack s;
 stack t(5);
 int x;
 int i;
 for (i = 1; i < 10; ++i)
//  if(!t.isFull())
   t.push( i );
//  else
 //  cout << "full t " << i << endl;

 t.print();

 s.push( 4 );
 s.push( 6 );
 s.print();
 x = s.top();
 cout << x << " is at top of stack " << endl;
 s.print();
 x = s.pop();
 cout << x << " is at top of stack " << endl;
 s.print();

 while ( ! t.isEmpty() )
  {
    x = t.pop();
    cout << " t popped --- " << x << endl;
  }
 return 0;
}

