#include <iostream>
using namespace std;

void pbv( int num )
{
	cout << "  PBV num " << num << endl;
	num = 33;
	cout << "  PBV num " << num << endl;
}

void pbr( int & num )
{
	cout << "  PBR num " << num << endl;
	num = 99;
	cout << "  PBR num " << num << endl;
}

int main()
{
	int x;
	cout << "==== PBV Example ====" << endl;
	x = 11;
	cout << "Main 1 " << x << endl;
	pbv( x );
	cout << "Main 2 " << x << endl;
	cout << "==== PBR Example ====" << endl;
	x = 77;
	cout << "Main 3 " << x << endl;
	pbr( x );
	cout << "Main 4 " << x << endl;

	return 0;
}






