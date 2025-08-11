//#include"循环队列.h"
#include"链队列.h"

int main()
{
	queue a;
	a.EnQueue(2);
	a.EnQueue(7);
	a.EnQueue(8);
	a.EnQueue(5);

	cout << a.QueueLength() << endl;
	a.PrintQueue();

	int f = 0;
	a.DeQueue(f);
	cout <<endl <<  f << endl;

	a.DeQueue(f);
	cout << f << endl;

	cout << a.QueueLength() << endl;

	a.GetHead(f);

	cout << f << endl;

	a.PrintQueue();

	return 0;
}