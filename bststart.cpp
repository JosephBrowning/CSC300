#include <iostream>
#include <fstream>
#include <cstdio>
using namespace std;


class bstree
{
 public:
	bstree();
	void in( );
	void pre( );
	void post( );
	void insert( int x );
	int search( int x );
 private:
	void insertI( int x );
	void insertR( int r, int x );
	int searchI( int x );
	int searchR( int r, int x );
	void pre(int r);
	void in(int r);
	void post(int r);
	int *tr;    // array
	int LAST;   // last valid location 
};

// use 64 as size
bstree::bstree()
{
	tr = new int[64];
	LAST = 63;
}

void bstree::pre(int r)
{
	if(tr[r] == 0)
		return;
    if ( r > LAST)
        return;
    printf("%2d ", tr[r]);
    pre(r*2);
	pre(r*2+1);
}
void bstree::in(int r)
{
	if(tr[r] == 0)
		return;
    if ( r > LAST)
        return;
    pre(r*2);
    printf("%2d ", tr[r]);
	pre(r*2+1);
}
void bstree::post(int r)
{
	if(tr[r] == 0)
		return;
    if ( r > LAST)
        return;
    pre(r*2);
	pre(r*2+1);
    printf("%2d ", tr[r]);
}

void bstree::in()
{
 in(1);
 cout << endl;
}

void bstree::pre()
{
 pre(1);
 cout << endl;
}

void bstree::post()
{
 post(1);
 cout << endl;
}

void bstree::insertI( int val )
{
	int r = 1;
	while (tr[r] != 0)
	{
		if (val < tr[r])
			r = r * 2;
		else
			r = r * 2 + 1;
	}
	tr[r] = val;
}
void bstree::insertR(int r, int val )
{
	if (tr[r] == 0)
		tr[r] = val;
	else
	{
		if (tr[r] == val)
			return;
		if (val < tr[r] )
			insertR(r*2, val);
		else
			insertR(r*2+1,val);
	}
}
void bstree::insert( int val )
{
	insertI(val);
}
int bstree::searchI(int val)
{
	int r = 1;
	if (tr[r] == val)
		return 1;
	else
		while (tr[r] != 0)
		{
			if(val < tr[r])
				r = r * 2;
			else if (val > tr[r])
				r = r * 2 + 1;
			else
				return 1;
		}
	return 0;
}

int bstree::searchR(int r,int val)
{
	if (tr[r] == val)
		return 1;
	else
	{
		if (val < tr[r])
			searchR(r*2, val);
		else
			searchR(r*2+1, val);
	}
	return 0;
}

int bstree::search( int val )
{
	return searchR(1,val);
}


int main(int argc, char *argv[])
{
 bstree t;
 t.insert( 8 );
 t.insert(15);

 t.pre();
 t.in();
 t.post();

 int v;
 printf("Value to search: ");
 scanf("%d", &v);
 printf("Found: %d\n", t.search(v));

 return 0;
}



