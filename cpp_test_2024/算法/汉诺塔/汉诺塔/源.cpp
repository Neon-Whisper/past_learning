
#include<iostream>
using namespace std;

int sum;

void move(char X, int N, char Y) {
	cout << N << "从" << X << "->" << Y << endl;
	sum++;
}

void hanoi(int n, char x, char y, char z) {
	void move(char X, int N, char Y);
	if (n == 1)
		move(x, 1, z);
	else
	{
		hanoi(n - 1, x, z, y);
		move(x, n, z);
		hanoi(n - 1, y, x, z);
	}
}

int main() {
	int n = 0;
	char A, B, C;
	cout << "请为n赋值：";
	cin >> n;
	hanoi(n, 'A', 'B', 'C');//实参盘子数n 柱子A,B,C 
	cout << "总共需要走的步数为：" << sum << endl;
	return 0;
}
