#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct nodet
{
	int dat;
	struct nodet *ptr;
};

class queue
{
	public:
		queue();
		queue (int s);
		void enq(int x);
		int deq( );
		int top( );
		bool isEmpty();
		bool isFull();
		void print();
	private:
		nodet *toploc;
		int cap;
};

queue::queue()
{
	toploc = NULL;
	cap = 100;
}

queue::queue(int s)
{
	toploc = NULL;
	cap = s;

}

void queue::enq( int x )
{
	nodet *tmp;
	nodet *mov;
	mov = toploc;
	if(mov == NULL)
	{
		tmp = new nodet;
		tmp->dat = x;
		tmp->ptr = NULL;
		toploc = tmp;
		return;
	}
//	if(isFull())
//		return;
	while(mov->ptr != NULL)
	{
		mov = mov->ptr;
	}
	tmp = new nodet;
	tmp->dat = x;
	tmp->ptr = NULL;
	mov->ptr = tmp;
	return;
}

int queue::deq( )
{
	int x;
	nodet *tmp;
	if (isEmpty())
		return 0;
	if (toploc->ptr == NULL)
	{
		x = toploc->dat;
		toploc = NULL;
		return x;
	}

	x = toploc->dat;
	tmp = toploc;
	toploc = toploc->ptr;
	tmp = NULL;
	delete tmp;
	return x;
}

int queue::top( )
{
	return toploc->dat;
}

bool queue::isEmpty( )
{
	if (toploc == NULL)
		return true;
	else
		return false;
}

bool queue::isFull()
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

void queue::print( )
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
 queue s;
 queue t;
 int x;
 int i;
 for (i = 1; i < 10; ++i)
{
//  if(!t.isFull())
   t.enq( i );
//   t.enq( 6 );
 // else
 //  cout << "full t " << i << endl;
}
 t.print();

 s.enq( 4 );
 s.enq( 6 );
 s.print();
 x = s.top();
 cout << x << " is at top of stack " << endl;
 s.print();
 x = s.deq();
 cout << x << " is at top of stack " << endl;
 s.print();

 while ( ! t.isEmpty() )
  {
    x = t.deq();
    cout << " t popped --- " << x << endl;
  }
 return 0;
}

