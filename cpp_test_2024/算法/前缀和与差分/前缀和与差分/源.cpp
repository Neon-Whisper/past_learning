#include<iostream>
using namespace std;

////一维前戳和
//int main()
//{
//	//十个数要多留一个0
//	int a[11] = { 0,1,2,3,4,5,6,7,8,9,10 };
//	int s[11] = { 0 };
//	for (int i = 1; i <= 10; i++)
//	{
//		s[i] = s[i - 1] + a[i];
//	}
////输出2-6之和
//	cout << s[6] - s[1];//s[r] - s[l-1]
//	return 0;
//}


////二维前戳和
//int main()
//{
//	int a[3+1][4+1] = { { 0, 0, 0 ,0 ,0 },
//						{ 0, 1, 7, 2 ,4 }, 
//						{ 0, 3, 6 ,2 ,8 },
//						{ 0, 2, 1, 2, 3 } };
//	int s[3 + 1][4 + 1];
//	for (int i = 1; i <= 3; i++)
//	{
//		for (int j = 1; j <= 4; j++)
//		{
//			s[i][j] = s[i][j - 1] + s[i - 1][j] - s[i - 1][j - 1] + a[i][j];
//		}
//	}
//	//输出（2，3）- (1,2)
//	cout << s[2][3] - s[2][2 - 1] - s[1 - 1][3] + s[1 - 1][2 - 1];
//	return 0;
//}


////一维差分
//#include<iostream>
//using namespace std;
//const int N = 100010;
//
//int main()
//{
//    int n, m;
//    cin >> n >> m;
//    int a[N], b[N];
//    for (int i = 1; i <= n; i++)
//    {
//        cin >> a[i];
//        b[i] = a[i] - a[i - 1];
//    }
//
//    while (m--)
//    {
//        int l, r, c;
//        cin >> l >> r >> c;
//        b[l] += c;
//        b[r + 1] -= c;
//    }
//
//    for (int i = 1; i <= n; i++)
//    {
//        b[i] += b[i - 1];
//        cout << b[i] << ' ';
//    }
//    return 0;
//}
////输入样例：
////6 3
////1 2 2 1 2 1
////1 3 1
////3 5 1
////1 6 1
