#pragma once
#include <iostream>
#include<queue>
#include<stack>
using namespace std;

template<class T>
class BSTree
{
	struct BTNode
	{
		T data;
		BTNode* left;
		BTNode* right;
		BTNode() : data(NULL), left(nullptr), right(nullptr) {}
		BTNode(const T& x) : data(x), left(nullptr), right(nullptr) {}
	};
public:
	BTNode* root;
	int size;
	void Insert(const T x, BTNode* & t);
	void PrintTree(BTNode* t, int w);
	void Remove(const T x, BTNode*& t);
public:
	class const_iterator
	{
	protected:

	};
	BSTree() { size = 0; root = nullptr; }
	T FindMax();
	T FindMin(BTNode* t);
	T FindMin() {return FindMin(root); };
	void Insert(const T x) { Insert(x, root); }
	void PrintTree(int w) { PrintTree(root, w); }
	void Remove(const T x) { Remove(x, root); };
	//中序迭代器
	class BSTIterator {
	private:
		stack<BTNode*> st;
	public:
		BSTIterator(BTNode* root) {
			BTNode* p = root;
			while (p) {
				st.push(p);
				p = p->left;
			}
		}

		int next() {
			BTNode* cur = st.top();
			st.pop();
			int data = cur->data;
			cur = cur->right;
			while (cur) {
				st.push(cur);
				cur = cur->left;
			}
			return data;
		}

		bool hasNext() {
			return !st.empty();
		}
	};
};

template<class T>
T BSTree<T>::FindMax()
{
	BTNode* t = root;
	if (root != nullptr)
	{
		while (t->left != nullptr)
		{
			t = t->left;
		}
	}
	return t->data;
}

template<class T>
T BSTree<T>::FindMin(BTNode* t)
{
	if (root != nullptr)
	{
		while (t->right != nullptr)
		{
			t = t->right;
		}
	}
	return t->data;
}

template<class T>
void BSTree<T>::Insert(const T x, BTNode* & t)
{
	if (t == nullptr)
	{
		t = new BTNode(x);
		size++;
	}
	else if (x <t->data)
	{
		Insert(x, t->left);
	}
	else if (x > t->data)
	{
		Insert(x, t->right);
	}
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
void BSTree<T>::PrintTree(BTNode* t, int w)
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
			cLoc.xindent = fLoc.xindent - offset / 2;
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

template<class T>
void BSTree<T>::Remove(const T x, BTNode*& t)
{
	if (t == nullptr) return;
	if (x < t->data) Remove(x, t->left);
	else if (t->right != nullptr && x > t->right->data) Remove(x, t->right);
	else if (t->left != NULL && t->right != NULL)
	{
		t->data = FindMin(t->right);
		Remove(t->data, t->right);
	}
	else
	{
		BTNode* old = t;
		t = (t->left != NULL) ? t->left : t->right;
		delete old;
		size--;
 	}
}

