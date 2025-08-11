#include"算法.h"

void begin()
{
	
	//string start;
	//cout << "输入初始状态：";
	//for (int i = 0; i < 9; i++) 
	//{
	//	char s;
	//	cin >> s;
	//	start += s;
	//}

	cout << "输入初始状态：123x46758" << endl;
	string start = "123x46758";

	BFS(start);
}


void maue()
{
	while (1)
	{
		cout << "开始输入 1 " << endl << "结束输入 0" << endl;
		int x = 0;
		cin >> x;
		system("cls");
		switch (x)
		{
		case 1:
			begin();
			system("pause");
			system("cls");
			break;
		case 0:
			return;
		}
	}

}

int main()
{
	cin.tie(0);
	ios::sync_with_stdio(false);

	maue();

	return 0;
}