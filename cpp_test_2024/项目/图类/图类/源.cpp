#include"graph.h"
#include<fstream>

int main()
{
	graph<char> g;
	//g.InsertV('A');
	//g.InsertV('B');
	//g.InsertV('C');
	//g.InsertV('D');
	//g.InsertV('E');
	//g.InsertE('A', 'B', 5);
	//g.InsertE('B', 'A', 6);
	//g.InsertE('B', 'C', 7);
	//g.InsertE('B', 'E', 7);
	//g.InsertE('C', 'B', 11);
	//g.InsertE('C', 'D', 20);
	//g.InsertE('D', 'A', 2);
	//g.InsertE('E', 'D', 8);
	
 	//g.print(); cout << endl;
	
	//g.DeleteE('B', 'A');
	//g.print(); cout << endl;


	//cin >> g;
	//cout << endl << "邻接表为："  << endl << g;

	//ifstream fin;
	//fin.open("D:\\文档\\Visual Studio 2022\\(库)\\fic-umbrella-test-2024\\项目\\图类\\图类\\graph.txt");
	//fin >> g;
	//cout << endl << "邻接表为：" << endl << g << endl;

	//g.DeleteV('C');
	//cout << "删除后：";
	//cout << g << endl;

	//ofstream fout;
	//fout.open("D:\\文档\\Visual Studio 2022\\(库)\\fic-umbrella-test-2024\\项目\\图类\\图类\\Graph2_out.txt");
	//fout << g;

	//ifstream fin;
	//fin.open("D:\\文档\\Visual Studio 2022\\(库)\\fic-umbrella-test-2024\\项目\\图类\\图类\\graph2.txt");
	//fin >> g;

	//g.BFS('A');
	//g.BFS(0);

	//g.DFS('A');
	//g.DFS(0);

	ifstream fin;
	fin.open("D:\\文档\\Visual Studio 2022\\(库)\\fic-umbrella-test-2024\\项目\\图类\\图类\\graph4.txt");
	fin >> g;

	g.Dijkstra('A');
	return 0;
}