// CSC 300 Fall 2021
/*
 - C++ class for introducing graphs & graph algorithms
 - for simplification, we have the following restrictions:
    - less than 100 nodes, so matrix can be static allocation
    - no self edges
    - all graph description files will be weighted
    - all weights > 0

 - node order
    print out the nodes, on 1 line, in the order dictated by algorithm
 - spanning tree
    print out edges     start-end   in the order dictated by algorithm

Graph Description File format
  Number of Nodes
  Number of Edges
  Source  Destination  Weight     [ for each edge ] 

*/

#include <iostream>
#include <fstream>
#include "stackq.h"

using namespace std;

class graph
{
	public:
		graph( ifstream& file );   // constructor
                                   // fill graph from data file
                                   // file is already open
		void bfs( int x );         // breadth-first node order
		void bfssp( int x );       // breadth-first spanning tree
		void dfs( int x );         // depth-first node order
		void dfssp( int x );       // depth-first spanning tree
		void mprint();             // print representation 
		void dijkstra(int x);
		void kruskal();
		void prim(int x);
	private:
	int arr[100][100] = {0};
	int node;
	int edge;
};


graph::graph( ifstream& file )
{
	int from, to, weight;
	int k = 0;
	file >> node;
	file >> edge;
	while (k <= edge)
	{
		file >> from;
		file >> to;
		file >> weight;
		arr[from][to] = weight;
		arr[to][from] = weight;
		k++;
	}

}
void graph::mprint()
{
	int x;
	int y;
	for(x = 1; x <= node; x++)
	{
		for(y = 1; y <= node; y++)
		{
			printf("%2d ", arr[x][y]);
//			cout << arr[x][y] << " ";
		}
		cout << endl;
	}
}
void graph::bfs(int x)
{
	queue D;
	int v, i;
	int Mark[100] = {0};
	D.enq(x);
	while (D.isEmpty() == false)
	{
		v = D.deq();
		if (!Mark[v])
		{
			cout << v << " ";
			Mark[v] = true;
			for (i = 1; i <= node; ++i)
			{
				if (arr[v][i] && !Mark[i])
					D.enq(i);
			}
		}
	}
return;
}

void graph::bfssp( int x )       // breadth-first spanning tree
{
	queue D;
	queue B;
	int v, i;
	int Mark[100] = {0};
	D.enq(x);
	while (D.isEmpty() == false)
	{
		v = D.deq();
		i = B.deq();
		if (!Mark[v])
		{
			if (i != 0)
			{
				cout << "(" << i << ", " << v << ") ";
			}
			Mark[v] = true;
			for (i = 1; i <= node; ++i)
			{
				if (arr[v][i] && !Mark[i])
				{
					D.enq(i);
					B.enq(v);
				}
			}
		}
	}
}

void graph::dfs(int x)
{
	stack D;
	int v, i;
	int Mark[100] = {0};
	D.push(x);
	while (D.isEmpty() == false)
	{
		v = D.pop();
		if (!Mark[v])
		{
			cout << v << " ";
			Mark[v] = true;
			for (i = node; i >= 1; --i)
			{
				if (arr[v][i] && !Mark[i])
					D.push(i);
			}
		}
	}
	return;
}

void graph::dfssp(int x)
{
	stack D;
	stack B;
	int v, i;
	int Mark[100] = {0};
	D.push(x);
	while (D.isEmpty() == false)
	{
		v = D.pop();
		i = B.pop();
		if (!Mark[v])
		{
			if (i != 0)
			{
				cout << "(" << i << ", " << v << ") ";
			}
			Mark[v] = true;
			for (i = node; i >= 1; --i)
			{
				if (arr[v][i] && !Mark[i])
				{
					D.push(i);
					B.push(v);
				}
			}
		}
	}
}

void graph::dijkstra(int x)
{
	int dist[node+1];
	int mark[node+1];
	int k, i, min, m;

	for(k = 1; k <= node; k++)
	{
		dist[k] = 100000;
		mark[k] = 0;
	}

	dist[x] = 0;
	for(k = 1; k <= node; k++)
	{
		min = 100000;
		for(i = 1; i <= node; i++)
		{
			if (mark[i] == 0 && dist[i] <= min)
			{
				min = dist[i];
				m = i;
			}
		}
		mark[m] = 1;
		cout << m << " marked" << endl;
		cout << "distance from " << x << endl;
		for(i = 1; i <= node; i++)
			cout << i << ": " << dist[i] <<endl;
		cout << endl;

		for(i = 1; i <= node; i++)
		{
			if(!mark[i] && arr[m][i] && dist[m] != 100000 && dist[m] + arr[m][i] < dist[i])
				dist[i] = dist[m] + arr[m][i];
		}
	}
	cout << "distance from " << x << endl;
	for(k = 1; k <= node; k++)
		cout << k << ": " << dist[k] <<endl;
}

void graph::kruskal()
{
	int A[node+1];
    int total = 0;
	int n,m, i, j, min, a, b;
    for ( i = 1; i <= node; i++)
        A[i] = i;


    int count = 1;
    while (count <= node)
	{
        min = 100000, a = 0, b = 0;
        for ( i = 1; i <= node; i++)
		{
            for ( j = 1; j <= node; j++)
			{
				n = i;
				m = j;
				while (A[n] != n)
        			n = A[n];
				while (A[m] != m)
        			m = A[m];

                if (n != m && arr[i][j] < min && arr[i][j] != 0)
				{
                    min = arr[i][j];
                    a = i;
                    b = j;
                }
            }
        }
		n = a;
		m = b;
		while (A[n] != n)
        	n = A[n];
		while (A[m] != m)
			m = A[m];
        A[n] = b;
        printf("(%d, %d) cost:%d \n", a, b, min);
		count++;
        total = total + min;
		if (count == node)
		{
	    	cout << "cost: " << total << endl;
			return;
		}
    }
}


void graph::prim(int x)
{
	int cost = 0;
	int known[node+1] = {0};
	int mark[node+1] = {0};
	int k, i, min, n, m, p, index = 1, j;


	known[index] = x;
	for(k = 1; k < node; k++)
	{
		min = 100000;
		i = 1;
		while( known[i] != 0 )
		{
			p = known[i];
			for(j = 1; j <= node; j++)
			{
				if (arr[p][j] < min && arr[p][j] != 0 && mark[j] == 0)
				{
					min = arr[p][j];
					n = p;
					m = j;
				}
			}
			i++;
		}
		index++;
		known[index] = m;
		mark[m] = 1;
		mark[x] = 1;
		cout << "(" << n << ", " << m <<") cost: " << min << endl;
		cost = cost + min;
	}
	cout << "cost: " << cost << endl;
}

int main( int argc, char *argv[] )
{
	ifstream ifp;
	int location;
	int loc;
	//checking to see if file was entered on command line
	if ( argc != 2 )
	{
		cout << "File was not entered\n";
		return 2;
	}

	ifp.open( argv[1] );

	// checking to see if file was opened successfully
	if( ! ifp.is_open() )
	{
		cout << "File could not be opened\n";
		return 3;
	}

	//create graph based on graph description file 
	graph g( ifp );

	//print the matrix
	g.mprint();
	cout << endl << endl;

	//ask for starting location
	cout << "Enter the starting location: ";
	cin >> loc;

	// calculate DFS
	g.dfs( loc );
	cout << endl << endl;
//	g.mprint();
//	cout << endl << endl;

	//calculate DFS-SP
	g.dfssp( loc );
	cout << endl << endl;

//	calculate BFS
	g.bfs( loc );
	cout << endl << endl;

	//calculate BFS-SP
	g.bfssp( loc );
	cout << endl << endl;

	cout << "dijkstra:" << endl;
	cout << "Enter the starting node: ";
	cin >> location;
	g.dijkstra(location);
	cout << endl;

	cout << "mst:" << endl;
	cout << "Enter the starting node: ";
	cin >> location;
	cout << "prim:" << endl;
	g.prim(location);
	cout << endl;

	cout << "kruskal:" << endl;
	g.kruskal();


	return 0;
}
