#pragma once
#include"heap.h"

//树节点
template<class T>
struct BTNode
{
	T data;
	BTNode* left;
	BTNode* right;
	BTNode() : data(0), left(nullptr), right(nullptr) {}
	BTNode(const T& item, BTNode* lptr = nullptr, BTNode* rptr = nullptr) :data(item), left(lptr), right(rptr) {}
	BTNode operator=(BTNode* x)
	{
		this->data = x->data;
		this->left = x->left;
		this->right = x->right;
	}
};

//哈夫曼节点
template<class T>
struct HifumanNode
{
	BTNode<T>* node;
	operator int()
	{
		return node->data;
	}
	//HifumanNode operator=(HifumanNode x)
	//{
	//	this->node = x.node;
	//}
};

//建立新节点
template<class T>
BTNode<T>* BuyNode(T x, BTNode<T>* l = nullptr, BTNode<T>* r = nullptr)
{
	BTNode<T>* t = new BTNode<T>;
	t->data = x;
	t->left = l;
	t->right = r;
	return t;
}

// 建立哈夫曼树
template<class T>
BTNode<T>* MakeHFM(T a[], int n)
{
	heap<HifumanNode<T> > h;
	BTNode<T>* t,* l,* r;
	HifumanNode<T> h_n;
	for (int i = 0; i < n; i++)
	{
		t = BuyNode(a[i]);
		h_n.node = t;
		h.insert(h_n);
	}
	for (int i = 1; i < n; i++)
	{
		h_n = h.Top(); h.DelMin(); l = h_n.node;
		h_n = h.Top(); h.DelMin(); r = h_n.node;
		t = BuyNode(l->data + r->data, l, r);
		h_n.node = t;
		h.insert(h_n);
	}
	h_n = h.Top();
	h.DelMin();
	t = h_n.node;
	return t;
}

//哈夫曼编码
template<class T>
void HFMCode(BTNode<T>* t,int a[],int size)
{
	if (!t) return;
	if (!t->left && !t->right)
	{
		cout << t->data << ":";
		for (int i = 0; i < size; i++)
		{
			cout << a[i];
		}
		cout << endl;
		return;
	}
	if (t->left)
	{
		a[size] = 0;
		HFMCode(t->left, a, size + 1);
	}
	if (t->right)
	{
		a[size] = 1;
		HFMCode(t->right, a, size + 1);
	}
}

//哈夫曼译码
template<class T>
void HFMDecode(BTNode<T>* t, int a[], int size)
{
	BTNode<T>* r = t;
	for (int i = 0; i < size; i++)
	{
		if (a[i] == 0)
		{
			t = t->left;
		}
		else
		{
			t = t->right;
		}
		if (!t->left && !t->right)
		{
			cout << t->data;
			t = r;
		}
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
void PrintTree(BTNode<T>* t, int w)
{
	if (!t)
	{
		cout << "空二叉树";
		return;
	}
	//前期准备
	int level = 0, offset = w / 2;
	location fLoc, cLoc;
	queue<BTNode<T>* > q;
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

