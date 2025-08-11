#include"BinaryTree.h"

int main()
{
	cin.tie(0);
	ios::sync_with_stdio(false);

	BinaryTree<char> tree;
	vector<char> tree_v;

	//创建节点创建二叉树
	//tree.preCreateTree();//ABDH###E##CF##G##
	//tree.inCreateTree();//#H#D#B#E#A#F#C#G#
	//tree.posCreateTree();//ABDH###E##CF##G##


	//链式存储转二叉树
	for (int i = 0; i < 8; i++)
	{
		tree_v.push_back('A' + i);
	}
	tree.makeLinked(tree_v);//ABCDEFGH

	//cout << "层序遍历：";
	//tree.levelOrder();
	//cout << endl;
	//
	//cout << "前序遍历：";
	//tree.preOrder();
	//cout << endl;

	//cout << "中序遍历：";
	//tree.inOrder();
	//cout << endl;

	//cout << "后序遍历：";
	//tree.postOrder();
	//cout << endl;

	//cout << "深度为：" << tree.FindDepth() << endl;
	//
	////建立第二棵树
	//BinaryTree<char> tree_1;
	//tree_v.clear();
	//for (int i = 0; i < 8; i++)
	//{
	//	tree_v.push_back('B' + i);
	//}
	//tree_1.makeLinked(tree_v);//BCDEFGHI

	////复制树
	//tree.CopyTree(tree_1);
	//cout << "复制后的层序遍历：";
	//tree.levelOrder();
	//cout << endl;

	//tree.PrintTree(100);

	//if (tree.IfComplete()) cout << "为完全二叉树" << endl;
	//else cout << "不为完全二叉树" << endl;

	//tree.LeafPath();
	cout << "交换前：" << endl;
	tree.PrintTree(100);
	tree.SwapTree();
	cout << endl <<  "交换后 ：" << endl;
	tree.PrintTree(100);

	return 0;
}