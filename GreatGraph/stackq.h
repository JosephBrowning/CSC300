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
//      if(isFull())
//              return;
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

struct nodes
{
        int dat;
        struct nodes *ptr;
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
                nodes *toploc;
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
        nodes *tmp;
        tmp = new nodes;
        tmp->dat = x;
        tmp->ptr = NULL;
        tmp->ptr = toploc;
        toploc = tmp;
}

int stack::pop( )
{
		if (toploc == NULL)
			return 0;
        nodes *tmp;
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
        nodes *mov;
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
        nodes *mov;
        mov = toploc;

        while(mov != NULL)
        {
                cout << setw(3) << mov->dat;
                mov = mov->ptr;
        }
 cout << "   <--top ";
 cout << endl;
}


/*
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
*/
