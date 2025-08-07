#include <iostream>
#include <iomanip>
#include <string>
using namespace std;


class stack
{
	public:
		stack();
		stack (int s);
		void push( int );
		int pop( );
		int top( );
		bool isEmpty();
		bool isFull();
		void print();
	private:
		int toploc;
		int *dat;
		int cap;
};

stack::stack()
{
	toploc = 0;
	cap = 20;
	dat = new int[cap];
}

stack::stack(int s)
{
	toploc = 0;
	cap = s;
	dat = new int[cap];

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

bool stack::isFull()
{
	if (toploc == cap)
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
 stack t(5);
 int x;
 int i;
 for (i = 1; i < 10; ++i)
  if(!t.isFull())
   t.push( i );
  else
   cout << "full t " << i << endl;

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

