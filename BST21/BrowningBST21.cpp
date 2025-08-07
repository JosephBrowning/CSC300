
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
	void remove(int x, treenode *r);
	int numnodes(treenode * r);
	int height(treenode *r);
	treenode *root;
};

bstree::bstree()
{
	root = NULL;
}

void bstree::pre(treenode *r)
{
	if (r == NULL)
		return;
	treenode *n;
	n = r;
	printf("%d ", n->dat);
	pre(n->lchild);
	pre(n->rchild);
}

void bstree::in(treenode *r)
{
	if (r == NULL)
		return;
	treenode *n;
	n = r;
	in(n->lchild);
	printf("%d ", n->dat);
	in(n->rchild);
}

void bstree::post(treenode *r)
{
	if (r == NULL)
		return;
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
	treenode *f;
	n = root;
	f = NULL;
	while (n != NULL)
	{
		if (n->dat == val)
			return;
		if (n->dat > val && n->lchild != NULL)
			n = n->lchild;
		else if (n->dat > val && n->lchild == NULL)
		{
			f = n;
			n = n->lchild;
		}
		else if (n->dat < val && n->rchild != NULL)
			n = n->rchild;
		else if (n->dat < val && n->rchild == NULL)
		{
			f = n;
			n = n->rchild;
		}

	}
	n = new treenode;
	n->dat = val;
	n->lchild = NULL;
	n->rchild = NULL;
	if(root == NULL)
		root = n;
	if (f == NULL)
		return;
	else if (n->dat < f->dat)
		f->lchild = n;
	else
		f->rchild = n;

}

void bstree::remove( int val, treenode *r)
{
	treenode *n;
	treenode *f;
	treenode *t;
	int x = 0;
	t = r;
	n = r;
	f = NULL;
	while (n->dat != val)
	{
		if (n->dat > val && n->lchild->dat != val)
			n = n->lchild;
		else if (n->dat > val && n->lchild->dat == val)
		{
			f = n;
			n = n->lchild;
		}
		else if (n->dat < val && n->rchild->dat != val)
			n = n->rchild;
		else if (n->dat < val && n->rchild->dat == val)
		{
			f = n;
			n = n->rchild;
		}
		else if (n == NULL)
		return;
	}
/* root
	if (n->dat == root->dat)
	{
	    if (n->lchild == NULL && n->rchild == NULL)
	    {
	        delete n;
			root = NULL;
	    }
	    else if (n->lchild == NULL && n->rchild != NULL)
	    {
	        root = n->rchild;
			n = NULL;
	        delete n;
	    }
	    else if (n->lchild != NULL && n->rchild == NULL)
	    {
	        root = n->lchild;
			n = NULL;
	        delete n;
	    }
	    else if (n->lchild != NULL && n->rchild != NULL)
	    {
	        f = n->rchild;
	        while(f->lchild != NULL)
	        {
	            f = f->lchild;
	        }
	        root->dat = f->dat;
	        x = f->dat;
	        remove(x, n->rchild);
		}

	return;
	}    */
//roott
	if (n->dat == t->dat)
	{
	    if (n->lchild == NULL && n->rchild == NULL)
	    {
			n = NULL;
	        delete n;
	    }
	    else if (n->lchild == NULL && n->rchild != NULL)
	    {
	        t = n->rchild;
			n = NULL;
	        delete n;
	    }
	    else if (n->lchild != NULL && n->rchild == NULL)
	    {
	        t = n->lchild;
			n = NULL;
	        delete n;
	    }
	    else if (n->lchild != NULL && n->rchild != NULL)
	    {
	        f = n->rchild;
	        while(f->lchild != NULL)
	        {
	            f = f->lchild;
	        }
	        t->dat = f->dat;
	        x = f->dat;
	        remove(x, n->rchild);
		}

	return;
	}
//normal
	if (n->lchild == NULL && n->rchild == NULL)
	{
		if (f->lchild == n)
		{
			f->lchild = NULL;
			delete n;
		}
		if (f->rchild == n)
		{
			f->rchild = NULL;
			delete n;
		}
	}
	else if (n->lchild == NULL && n->rchild != NULL)
	{
		if (f->lchild == n)
		{
			f->lchild = n->rchild;
			n = NULL;
			delete n;
		}
		if (f->rchild == n)
		{
			f->rchild = n->rchild;
			n = NULL;
			delete n;
		}
	}
	else if (n->lchild != NULL && n->rchild == NULL)
	{
		if (f->lchild == n)
		{
			f->lchild = n->lchild;
			n = NULL;
			delete n;
		}
		else if (f->rchild == n)
		{
			f->rchild = n->lchild;
			n = NULL;
			delete n;
		}
	}
	else if (n->lchild != NULL && n->rchild != NULL)
	{
		f = n->rchild;
		while(f->lchild != NULL)
		{
			f = f->lchild;
		}
		n->dat = f->dat;
		x = f->dat;
		remove(x, n->rchild);
	}

}

void bstree::remove(int x)
{
	remove(x, root);
}

int bstree::numnodes( treenode *r)
{
	int num = 0;
	treenode *n;
	n = r;
	if (n == NULL)
		return 0;

	num = 1 + numnodes( n->lchild) + numnodes( n->rchild);
	return num;
}

int bstree::numnodes()
{
	int num = 0;
	num = numnodes(root);
	return num;
}

int bstree::height(treenode *r)
{
	int left;
	int right;
	if (r == NULL)
	{
		return 0;
	}
	else
	{
		left = height(r->lchild);
		right = height(r->rchild);
		if (left >= right)
			return left + 1;
		else
			return right + 1;
	}
}

int bstree::height()
{
	return height(root);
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
	int y = 0;
    int x = 10;
    ifstream ifp;


    // read the command file
    ifp.open(argv[1]);
    bstree t;
//	t.insert(40);
//cout << "inserted";
//	t.insert(20);
//cout << "inserted";
//	t.pre();
//	t.in();
//	t.post();
/*    ifp >> x;
        while ( x!= 0 )
        {
                cout << x << endl;
                ifp >> x;
        }
*/
    ifp >> x;
    while (x != 0)
    {
        if (x == 1)
        {
			ifp >> x;
            t.insert(x);
            printf("%d inserted\n", x);
//	          cout << x << " removed";
        }
		else if (x == -1)
		{
			ifp >> x;
			t.remove(x);
            printf("%d removed\n", x);
		}
		else if (x == 2)
        {
            ifp >> x;
            y = t.search(x);
			cout << y << endl;
        }
		else if (x == 3)
            t.pre();
        else if (x == 4)
            t.in();
        else if (x == 5)
            t.post();
		else if (x == 7)
		{
			y = t.numnodes();
			cout << y << endl;
		}
		else if (x == 8)
		{
			y = t.height();
			cout << y << endl;
		}

        ifp >> x;

    }

/*
    bstree t;

    t.insert( 8 );

    t.in();
    int v;
    printf("Value to search: ");
    scanf("%d", &v);
    printf("Found: %d\n", t.search(v));
*/
	return 0;
}



