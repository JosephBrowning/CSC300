#include <iostream>
#include <fstream>
#include <cstdio>
#include <cstdlib>
#include <cstring>
using namespace std;

int main(int argc, char *argv[])
{
	int i, x, cmd;
	ifstream ifp;
	ofstream mynote;

	// read the command file
	ifp.open("mon.num");
	mynote.open("show.mon");

	ifp >> x;
	cout << x << endl;

	ifp >> x;
	cout << x << endl;

	mynote << "second number " << x << endl;

	// take the rest of the file
	ifp >> x;
	while ( !ifp.eof() )
	{
		cout << x << endl;
		ifp >> x;
	}


	return 0;
}


