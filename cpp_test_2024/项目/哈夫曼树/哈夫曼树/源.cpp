#include"hifuman.h"

int main()
{
	cin.tie(0);
	ios::sync_with_stdio(false);

	int a[4] = { 7,5,2,4 };
	BTNode<int>* root = MakeHFM(a,4);
	PrintTree(root, 50);
	int b[100];
	cout << endl << "哈夫曼编码：" << endl;
	HFMCode(root, b, 0);
	cout << endl << "100111110经译码后的结果：";
	int c[] = { 1,0,0,1,1,1,1,1,0 };
	HFMDecode(root, c, 9); cout << endl;
	return 0;
}