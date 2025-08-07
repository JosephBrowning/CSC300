#include "maxheap21.h"

// default constructor
heap::heap()
{
	arr = new int[64];
	len = 0;
	SZ = 63;
}

//n is the size of the heap array
heap::heap( int n )
{
	arr = new int[n];
	len = 0;
	SZ = n-1;
}


// print the array 
void heap::printA()
{
	int i;
	for (i = 1; i <= len; ++i)
		cout << setw(4) << arr[i] ;
	cout << endl;
}

// start at item last, move it up until 
//   heap property is restored 
void heap::upheap()
{
	int x = len;
	int tmp;
	while(x != 1)
	{
		if (arr[x] > arr[x/2])
		{
			tmp = arr[x/2];
			arr[x/2] = arr[x];
			arr[x] = tmp;
		}
		else
			return;
		x = x/2;
	}
	
}


// start at item 1, move it down until 
//   heap property is restored 
// ** swap with larger child & repeat
void heap::downheap()
{
	int x = 1;
	int tmp;
	while(x != SZ)
	{
		if (arr[x] < arr[x*2] && arr[x*2] > arr[x*2+1])
		{
			tmp = arr[x];
			arr[x] = arr[x*2];
			arr[x*2] = tmp;
			x = x*2;
		}
		else if (arr[x] < arr[x*2+1])
		{
			tmp = arr[x];
			arr[x] = arr[x*2+1];
			arr[x*2+1] = tmp;
			x = x*2+1;
		}
		else
			return;


	}
}

bool heap::isEmpty()
{
	if (len == 0)
		return true;
	else
		return false;

}

bool heap::isFull()
{
	if (len == SZ)
		return true;
	else
		return false;
}

void heap::add(int x)
{
	if (isFull() == 1)
		return;
//	if (isEmpty() == 1)
//	{
//		len = 1;
//		arr[len] = x;
//		return;
//	}
	len++;
	arr[len] = x;
	upheap();
}

int heap::remove()
{
	if(isEmpty() == 1)
		return 0;
	int n;
	n = arr[1];
	arr[1] = arr[len];
	arr[len] = 0;
	len--;
	downheap();
	return n;
}

