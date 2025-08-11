#include <iostream>
using namespace std;

template<class T>
class avltree
{
	struct avlnode
	{
		avlnode* left;
		avlnode* right;
		T data;
		int height;
		avlnode(T& x, avlnode* l = nullptr, avlnode* r = nullptr, int h = 0)
		{
			data = x, left = l, right = r, height = h;
		}
	};
private:
	avlnode* root;
	void RL(avlnode*& t);//×óĞı
	void RR(avlnode*& t);//ÓÒĞı
	void RLR(avlnode*& t);//×óÓÒĞı
	void RRL(avlnode*& t);//ÓÒ×óĞı
	int Height(avlnode* t) { return t->height; }//È¡¸ß
	void Insert(T x, avlnode*& t);//²åÈë(ÄÚº¯Êı)

public:
	avltree(avlnode* t = nullptr, int x = 0) { root = t, size = x; }
	void Insert(T x) { Insert(x, root); }//²åÈë

};

//º¯ÊıÊµÏÖ£º
//×óĞı
template<class T>
void avltree<T>::RL(avlnode*& t)
{
	avlnode* c = t->right;
	t->right = c->left;
	c->left = t;
	t->height = max(Height(t->right), Height(t->left) + 1);
	c->height = max(t->height, Height(c->right) + 1);
	t = c;
}

//ÓÒĞı
template<class T>
void avltree<T>::RR(avlnode*& t)
{
	avlnode* c = t->left;
	t->left = c->right;
	c->right = t;
	t->height = max(Height(t->left), Height(t->right) + 1);
	c->height = max(t->height + 1, Height(c->left));
	t = c;
}

//×óÓÒĞı
template<class T>
void avltree<T>::RLR(avlnode*& t)
{
	RL(t->left);
	RR(t);
}

//ÓÒ×óĞı
template<class T>
void avltree<T>::RRL(avlnode*& t)
{
	RR(t->right);
	RL(t);
}

//²åÈë(ÄÚº¯Êı)
template<class T>
void avltree<T>::Insert(T x, avlnode*& t)
{
	if (t == nullptr)
	{
		t = new(avlnode(x));
		size++;
	}
	else if (x < t->data)
	{
		Insert(x, t->left);
		if (Height(t->left) - Height(t->right) == 2)
		{
			if (x < t->left->data) RL(t);
			else LR
		}
	}
}
