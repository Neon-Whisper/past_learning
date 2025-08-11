#include"tree.h"


int main ()
{
	cin.tie(0);
	ios::sync_with_stdio(false);

	tree<char> t;
	//t.InsertN('A');
	//t.InsertN('B');
	//t.InsertN('C');
	//t.InsertN('D');
	//t.InsertN('E');
	//t.InsertC('A', 'B');
	//t.InsertC('A', 'C');
	//t.InsertC('A', 'D');
	//t.InsertC('C', 'E');

/*
<node> 13
<root> A
<others> 
B C D E F G H I J K L M
<child> 12
A B
A C
A D
B F
B E
C G
D H
D I 
D J
G K
G L
J M
*/
	//cin >> t;
	//cout << t;

	//ifstream fin;
	//fin.open("D:\\文档\\Visual Studio 2022\\(库)\\fic-umbrella-test-2024\\项目\\树类\\树类\\tree.txt");
	////if (!fin) cout << "can not open"; exit(1);
	//fin >> t;
	//ofstream fout;
	//fout.open("D:\\文档\\Visual Studio 2022\\(库)\\fic-umbrella-test-2024\\项目\\树类\\树类\\treeout.txt",ios::out);
	//fout << t;

	t.ReadTree("D:\\文档\\Visual Studio 2022\\(库)\\fic-umbrella-test-2024\\项目\\树类\\树类\\tree.txt");
	t.WriteTree("D:\\文档\\Visual Studio 2022\\(库)\\fic-umbrella-test-2024\\项目\\树类\\树类\\treeout.txt");

	cout << "广度优先遍历：",t.BFS(),cout <<endl;
	cout << "深度优先遍历：", t.DFS(), cout << endl;
	cout << "后根序遍历：", t.BackOrder(), cout << endl;
	return 0;
}