#include <iostream>
using namespace std;

int main()
{
	cout << "hi" ;
	printf("another");

	int x;
	cout << "Enter number ";
	cin >> x;
	cout << "you typed " << x << " it is a nice number" << endl;

	string fname;
	cout << "what is your name ";
	cin >> fname;
	cout << "hi " << fname  << endl;

	if ( fname == "Fred" )
		fname = "Bob";
	cout << fname << endl;

	return 0;
}
