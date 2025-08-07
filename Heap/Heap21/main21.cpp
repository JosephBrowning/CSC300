#include <iostream>
#include <fstream>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <iomanip>
using namespace std;

#include "maxheap21.h"

int main(int argc, char *argv[])
{
 heap h(100);
 int rv, x;

    ifstream ifp;


    // read the command file
    ifp.open(argv[1]);
    ifp >> x;
    while (x != 0)
    {
        if (x == 1)
        {
            ifp >> x;
            h.add(x);
        }
        else if (x == -1)
        {
//			cout << x;
            h.remove();
//			cout << rv;
        }
        else if (x == 3)
		{
            h.printA();
        }

        ifp >> x;

    }

 return 0;
}
