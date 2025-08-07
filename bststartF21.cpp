#include <iostream>
#include <fstream>
#include <cstdio>
#include <cstdlib>
#include <cstring>
using namespace std;

// for linked
struct treenode
{
    int dat;
    treenode *lchild;
    treenode *rchild;
};


class bstree
{
 public:
	bstree();
	void in( );
	void pre( );
	void post( );
	void insert( int x );
	void remove( int x );
	int search( int x );
	int numnodes();
	int height();
 private:
	void pre(treenode *r);
	void in(treenode *r);
	void post(treenode *r);
	treenode *root;
};

bstree::bstree()
{
	root = NULL;
}

void bstree::pre(treenode *r)
{
	treenode *n;
	n = r;
	printf("%d ", n->dat);
	pre(n->lchild);
	pre(n->rchild);
}

void bstree::in(treenode *r)
{
	treenode *n;
	n = r;
	in(n->lchild);
	printf("%d ", n->dat);
	in(n->rchild);
}

void bstree::post(treenode *r)
{
	treenode *n;
	n = r;
	post(n->lchild);
	post(n->rchild);
	printf("%d ", n->dat);
}

void bstree::pre()
{
	pre(root);
	cout << endl;
}

void bstree::in()
{
	in(root);
	cout << endl;
}

void bstree::post()
{
	post(root);
	cout << endl;
}

void bstree::insert( int val )
{
	treenode *n;
	n = root;
	while (n != NULL)
	{
		if (n->dat == val)
			return;
		if (n->dat > val)
			n = n->lchild;
		else
			n = n->rchild;
	}
	n->dat = val;
}

int bstree::search( int val )
{
	treenode *n;
	n = root;
	while (n != NULL)
	{
		if (n->dat == val)
			return 1;
		if (n->dat > val)
			n = n->lchild;
		else
			n = n->rchild;
	}
	return 0;
}


int main(int argc, char *argv[])
{
			printf("check");
	int x = 10;
	ifstream ifp;

			printf("check");

    // read the command file
    ifp.open("t1.tree");
	bstree t;

			printf("check");

	while (x != 0)
	{
		ifp >> x;
		if (x == 1)
		{
			ifp >> x;
			t.insert(x);
			printf("%d inserted", x);
//			cout << x << " inserted";
		}
		if (x == 2)
		{
			ifp >> x;
			t.search(x);
		}
		if (x == 3)
			t.pre();
		if (x == 4)
			t.in();
		if (x == 5)
			t.post();


	}


/*
	t.insert( 8 );
	t.pre();
	int v;
	printf("Value to search: ");
	scanf("%d", &v);
	printf("Found: %d\n", t.search(v));
*/
	return 0;
}



