#include <iostream>
#include <iomanip>
#include <string>
using namespace std;


class stack
{
	public:
		stack();
		void push( int );
		int pop( );
		int top( );
		bool isEmpty();
		void print();
	private:
		int toploc;
		int dat[100];
};

stack::stack()
{
	toploc = 0;
}

void stack::push( int x )
{
	dat[toploc] = x;
	toploc++;
}

int stack::pop( )
{
	toploc--;
	return dat[toploc];
}

int stack::top( )
{
	return dat[toploc-1];
}

bool stack::isEmpty( )
{
	if (toploc == 0)
		return true;
	else
		return false;
}

void stack::print( )
{
 int i;
 for (i = 0; i < toploc; ++i)
   cout << setw(3) << i ;
 cout << endl;
 for (i = 0; i < toploc; ++i)
   cout << setw(3) << dat[i] ;
 cout << "   <--top ";
 cout << endl;
}

int main()
{
 stack s;
 stack t;
 int x;
 int i;
 for (i = 1; i < 10; ++i)
   t.push( i );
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

