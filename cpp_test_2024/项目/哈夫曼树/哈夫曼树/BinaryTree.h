#pragma once
#include<iostream>
#include<queue>
#include<vector>
using namespace std;

template<class T>
class BinaryTree
{
public:
	struct BTNode
	{
		T data;
		BTNode* left;
		BTNode* right;
		BTNode() : data(0), left(nullptr), right(nullptr) {}
		BTNode(const T& item,BTNode* lptr = nullptr,BTNode* rptr = nullptr):data(item),left(lptr),right(rptr) {}
	};
private:
	BTNode* root;
	void clearBiTree(BTNode* t);//清空树
	BTNode* makeLinked(const vector<T>& a, int i);//顺序储存转为链式储存（递归）(内函数)
	void preOrder(const BTNode* t);	//先序遍历递归 (内函数)
	void inOrder(const BTNode* t);	//中序遍历递归 (内函数)
	void postOrder(const BTNode* t);//后序遍历递归 (内函数)
	BTNode* preCreateTree(BTNode* t);//前序遍历创建树 (内函数)
	BTNode* inCreateTree(BTNode* t);//中序遍历创建树 (内函数)
	BTNode* posCreateTree(BTNode* t);//后序遍历创建树 (内函数)
	int FindDepth(BTNode* t);//求二叉树的高度 (内函数)
	BTNode* CopyTree(BTNode* t);//复制树 (内函数)
	void PrintTree(BTNode* t, int w);//垂直输出二叉树 (内函数）
	void LeafPath(vector<BTNode*> arr, BTNode* t);//输出叶子节点路径  (内函数）
	void SwapTree(BTNode* t);//交换左右子树  (内函数）
public:
	BinaryTree():root(nullptr) {}
	BinaryTree(BTNode*& t) :root(t) {}
	//~BinaryTree() { clearBiTree(root); }
	void levelOrder();//层次遍历（出队之后访问）
	void makeLinked(const vector<T>& a) { root = makeLinked(a, 0); }//顺序储存转为链式储存（递归）
	void preOrder() { preOrder(root); }//先序遍历递归
	void inOrder() { inOrder(root); }	//中序遍历递归
	void postOrder() { postOrder(root); }//后序遍历递归
	void preCreateTree() { root = preCreateTree(root); }//前序遍历创建树
	void inCreateTree() { root = inCreateTree(root); }//中序遍历创建树
	void posCreateTree() { root = inCreateTree(root); }//后序遍历创建树
	int FindDepth() { return FindDepth(root); }//求二叉树的高度
	void CopyTree(BinaryTree t);//复制树
	void PrintTree(int w) { PrintTree(root, w); }//垂直输出二叉树
	bool IfComplete();//判断是否为完美二叉树
	void LeafPath();//输出叶子节点路径
	void SwapTree() { SwapTree(root); }//交换左右子树
};

//函数实现：
//清空树
template<class T>
void BinaryTree<T>::clearBiTree(BTNode* t) {
	if (!t) return;			// 如果当前节点为空，直接返回
	clearBiTree(t->left);	// 递归清空左子树
	clearBiTree(t->right);	// 递归清空右子树
	delete t;				// 删除当前节点，释放内存
	t = nullptr;			// 将根节点指针置为空，表示树已被清空
}

//层次遍历（出队之后访问）
template<class T>
void BinaryTree<T>::levelOrder()
{
	if (!root) return;
	queue<BTNode*> q;
	BTNode* tmp;
	q.push(root);
	while (!q.empty())
	{
		tmp = q.front();
		q.pop();
		cout << tmp->data;
		if (tmp->left != nullptr) q.push(tmp->left);
		if (tmp->right != nullptr) q.push(tmp->right);
	}
}

//先序遍历递归 (内函数)
template<class T>
void BinaryTree<T>::preOrder(const BTNode* t)
{
	if (!t) return;
	cout << t->data;
	preOrder(t->left);
	preOrder(t->right);
}

//中序遍历递归 (内函数)
template<class T>
void BinaryTree<T>::inOrder(const BTNode* t)
{
	if (!t) return;
	inOrder(t->left);
	cout << t->data;
	inOrder(t->right);

}

//后序遍历递归 (内函数)
template<class T>
void BinaryTree<T>::postOrder(const BTNode* t)
{
	if (!t) return;
	postOrder(t->left);
	postOrder(t->right);
	cout << t->data;
}

//顺序储存转为链式储存（递归）(内函数)
template<class T>
typename BinaryTree<T>::BTNode* BinaryTree<T>::makeLinked(const vector<T>& a, int i)
{
	if (a.empty() || i >= a.size()) return nullptr;
	BTNode* newnode = new BTNode;
	newnode->data = a[i];
	if (2 * i + 1 < a.size())
		newnode->left = makeLinked(a, 2 * i + 1);//左孩子
	if (2 * i + 2 < a.size())
		newnode->right = makeLinked(a, 2 * i + 2);//右孩子
	return newnode;
}

//前序遍历创建树 (内函数）
template<class T>
typename BinaryTree<T>::BTNode* BinaryTree<T>::preCreateTree(BTNode* t)
{
	T ch;
	cin >> ch;
	if (ch != '#')
	{
		t = new BTNode;
		t->data = ch;
		t->left = preCreateTree(t->left);
		t->right = preCreateTree(t->right);
	}
	return t;
}

//中序遍历创建树 (内函数）
template<class T>
typename BinaryTree<T>::BTNode* BinaryTree<T>::inCreateTree(BTNode* t)
{
	//t->left = inCreateTree(t->left);
	//T ch;
	//cin >> ch;
	//if (ch != '#')
	//{

	//	t = new BTNode;
	//	t->data = ch;
	//	
	//	t->right = inCreateTree(t->right);
	//}
	return t;
}

//后序遍历创建树 (内函数）
template<class T>
typename BinaryTree<T>::BTNode* BinaryTree<T>::posCreateTree(BTNode* t)
{
	//t->right = posCreateTree(t->right);
	//T ch;
	//cin >> ch;
	//if (ch != '#')
	//{
	//	
	//	t = new BTNode;
	//	t->data = ch;
	//	t->left = posCreateTree(t->left);
	//	
	//}
	return t;
}


//求二叉树的高度 (内函数)
template<class T>
int BinaryTree<T>::FindDepth(BTNode* t)
{
	if (!t) return 0;
	int l = FindDepth(t->left);
	int r = FindDepth(t->right);
	int ret = max(l, r);
	return ret + 1;
}

//复制树
template<class T>
void BinaryTree<T>::CopyTree(BinaryTree t)
{
	clearBiTree(root);
	root = CopyTree(t.root);
}

//复制树 (内函数)
template<class T>
typename BinaryTree<T>::BTNode* BinaryTree<T>::CopyTree(BTNode* t)
{
	if (!t) return nullptr;
	BTNode* newnode = new BTNode;
	newnode->data = t->data;
	newnode->left = CopyTree(t->left);
	newnode->right = CopyTree(t->right);
	return newnode;
}

//垂直输出二叉树 前置
struct location
{
	int xindent;
	int ylevel;
};

void gotoxy(int xindent, int ylevel)
{
	static int hight = 0, indent = 0;
	//若为新二叉树则重置
	if (ylevel == 0) hight = indent = 0;
	if (ylevel != hight)
	{
		cout << endl;
		hight++;
		indent = 0;
	}
	cout.width(xindent - indent);	//根据已有缩进量确定当前缩进量
	indent = xindent;				//记录当前的缩进量
}

//垂直输出二叉树 (内函数）
template<class T>
void BinaryTree<T>::PrintTree(BTNode* t, int w)
{
	if (!t)
	{
		cout << "空二叉树";
		return;
	}
	//前期准备
	int level = 0, offset = w / 2;
	location fLoc, cLoc;
	queue<BTNode* > q;
	queue<location> lq;
	//头入队列
	fLoc.xindent = offset, fLoc.ylevel = level;
	lq.push(fLoc);
	q.push(t);
	//核心
	while (!q.empty())
	{
		t = q.front();
		q.pop();
		fLoc = lq.front();
		lq.pop();
		gotoxy(fLoc.xindent, fLoc.ylevel);
		cout << t->data;

		if (fLoc.ylevel != level)
		{
			level++;
			offset /= 2;
		}
		if (t->left != nullptr)
		{
			q.push(t->left);
			cLoc.xindent = fLoc.xindent - offset/ 2;
			cLoc.ylevel = fLoc.ylevel + 1;
			lq.push(cLoc);
		}
		if (t->right != nullptr)
		{
			q.push(t->right);
			cLoc.xindent = fLoc.xindent + offset / 2;
			cLoc.ylevel = fLoc.ylevel + 1;
			lq.push(cLoc);
		}
	}
	cout << endl;
}

//判断是否为完美二叉树  (内函数）
template<class T>
bool BinaryTree<T>::IfComplete()
{
	BTNode* t = root;
	if (!t) return false;
	queue<BTNode*> q;
	q.push(t);
	while (!q.empty())
	{
		BTNode* f = q.front();
		q.pop();

		if (f)
		{
			q.push(f->left);
			q.push(f->right);
		}
		else
		{
			while (!q.empty())
			{
				BTNode* ff = q.front();
				q.pop();
				if (ff) return false;
			}
		}
	}
	return true;
}

//输出叶子节点路径
template<class T>
void BinaryTree<T>::LeafPath()
{
	vector< BTNode* > arr;
	arr.push_back(root);
	LeafPath(arr, root);
}

//输出叶子节点路径  (内函数）
template<class T>
void BinaryTree<T>::LeafPath(vector<BTNode*> arr,BTNode* t)
{
	if (!t->left && !t->right)
	{
		cout << arr[0]->data;
		for (int i = 1; i < arr.size(); i++)
		{
			cout << "->" << arr[i]->data;
		}
		cout << endl;
		return;
	}
	if (t->left)
	{
		arr.push_back(t->left);
		LeafPath(arr, t->left);
		arr.pop_back();
	}
	if (t->right)
	{
		arr.push_back(t->right);
		LeafPath(arr, t->right);
		arr.pop_back();
	}
	return;
}

//交换左右子树  (内函数）
template<class T>
void BinaryTree<T>::SwapTree(BTNode* t)
{
	if (!t) return;
	BTNode* tmp = t->left;
	t->left = t->right;
	t->right = tmp;
	SwapTree(t->left);
	SwapTree(t->right);
}
