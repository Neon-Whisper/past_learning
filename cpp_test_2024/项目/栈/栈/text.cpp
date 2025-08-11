//#include"顺序栈.h"
#include"链栈.h"
void teststack()
{
	stack s;
	for (int i = 1; i < 11; i++)
	{
		s.Push(i);
	}
	cout << s.GetTop() << endl;

	for (int i = 0; i < 2; i++)
	{
		cout << s.Pop() << endl;
	}

	cout << s.GetTop() << endl;
}

int main()
{
	teststack();
	return 0;
}