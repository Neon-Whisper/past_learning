#ifndef BinaryTree_H
#define BinaryTree_H

#include<iostream>
#include<queue>
#include<stack>
#include<vector>
using namespace std;
struct Location {
	int xIndent, yLevel;	//节点坐标位置
};
void gotoxy(int xindent, int ylevel) {
	static int height = 0, indent = 0;
	//静态变量height与printBiTree()的level变量对应，指示层数是否增加，indent指示缩进量
	if (ylevel == 0) {		// 如果是新的二叉树，重置静态变量
		height = 0;
		indent = 0;
	}	
	if (height != ylevel) {	//如果printBiTree()层次遍历时增加一层
		cout << endl;		//打印换行	
		height++;			//height随printBiTree()内的level相应调整
		indent = 0;			//新的一层，缩进量从0开始		
	}
	cout.width(xindent - indent);	//根据已有缩进量确定当前缩进量
	indent = xindent;				//记录当前的缩进量
}

template<class T>
class BinaryTree {
public:
	struct BiTreeNode {//二叉链表节点 
		T data;
		BiTreeNode* left, * right;	//指向节点左右孩子的指针
		BiTreeNode(const T& item = T(), BiTreeNode* lptr = nullptr, BiTreeNode* rptr = nullptr) :
			data(item), left(lptr), right(rptr) {}
	};
private:
	BiTreeNode* root;
	//以下为私有成员函数
	void levelOrder(const BiTreeNode* t);				//层次遍历（出队之后访问）
	void levelOrder2(const BiTreeNode* t);				//层次遍历（入队之前访问）
	void preOrder(const BiTreeNode* t);					//先序遍历递归
	void inOrder(const BiTreeNode* t);					//中序遍历递归
	void postOrder(const BiTreeNode* t);				//后序遍历递归      
	void preOrderNonRec(const BiTreeNode* t);			//先序遍历非递归
	void inOrderNonRec(const BiTreeNode* t);			//中序遍历非递归
	void postOrderNonRec(const BiTreeNode* t);			//后序遍历非递归
	void preOrderNonRec2(const BiTreeNode* t);			//先序遍历非递归2
	void inOrderNonRec2(const BiTreeNode* t);			//中序遍历非递归2
	void postOrderNonRec2(const BiTreeNode* t);			//后序遍历非递归2
	void printBiTree(const BiTreeNode* t, int w) const;	//垂直输出二叉树
	void createBiTreePre(BiTreeNode*& t);				//先序遍历创建二叉树
	int depthBiTree(const BiTreeNode* t);				//求二叉树深度
	void clearBiTree(BiTreeNode*& t); 					//清空二叉树
	BiTreeNode* copyBiTree(const BiTreeNode* t);		//复制二叉树	
	BiTreeNode* seqToBiTreePost(const vector<T>& seq, int pos);//顺序存储转换成链式存储后序遍历递归算法
	BiTreeNode* createBiTreeByPreIn(const T* preL, const T* inL, int size);//由先序和中序遍历序列建立二叉树
public:
	BinaryTree() : root(nullptr) {};					//默认构造函数
	BinaryTree(BiTreeNode* t) :root(t) {};				//带参数的构造函数
	BinaryTree(const BinaryTree& other) : root(nullptr) { //复制构造函数
		root = copyBiTree(other.root);
	}
	~BinaryTree() { //析构函数
		clearBiTree(root);
	}
	BinaryTree& operator=(const BinaryTree& other) { //赋值运算符重载
		if (this != &other) {
			clearBiTree(root);
			root = copyBiTree(other.root);
		}
		return *this;
	}
	void levelOrder() { levelOrder(root); }				//层次遍历（出队之后访问）外部调用方法
	void levelOrder2() { levelOrder2(root); }			//层次遍历（入队之前访问）外部调用方法
	void preOrder() { preOrder(root); }					//先序遍历递归算法外部调用方法
	void inOrder() { inOrder(root); }					//中序遍历递归算法外部调用方法
	void postOrder() { postOrder(root); }				//后序遍历递归算法外部调用方法
	void preOrderNonRec() { preOrderNonRec(root); }		//先序遍历非递归算法外部调用方法
	void inOrderNonRec() { inOrderNonRec(root); }		//中序遍历非递归算法外部调用方法
	void postOrderNonRec() { postOrderNonRec(root); }	//后序遍历非递归算法外部调用方法
	void preOrderNonRec2() { preOrderNonRec2(root); }	//先序遍历非递归一般算法外部调用方法
	void inOrderNonRec2() { inOrderNonRec2(root); }		//中序遍历非递归一般算法外部调用方法
	void postOrderNonRec2() { postOrderNonRec2(root); }	//后序遍历非递归一般算法外部调用方法
	void seqToBiTreeLevel(const vector<T>& seq);		//将顺序存储转换成链式存储（层次遍历）
	void seqToBiTreeLevel2(const vector<T>& seq);		//将顺序存储转换成链式存储（层次遍历）第2种方法
	void printBiTree(int w) const { printBiTree(root, w); }
	void createBiTreePre() { createBiTreePre(root); }	//先序创建二叉树外部调用方法
	int depthBiTree() { return depthBiTree(root); }		//二叉树深度外部调用方法
	void copyBiTree(const BinaryTree& t);				//公有方法，将另一个BinaryTree对象中的二叉树复制到当前对象中
	void clearBiTree() { clearBiTree(root); } 			//清空二叉树
	void seqToBiTreePost(const vector<T>& seq);			//顺序存储转换成链式存储
	void createBiTreeByPreIn(const T* preL, const T* inL);//由先序和中序遍历序列建立二叉树
};

template<class T>
void BinaryTree<T>::levelOrder(const BiTreeNode* t) {// 层次遍历（出队之后访问）
	if (t == nullptr) return;
	queue<const BiTreeNode*> q;
	q.push(t);
	while (!q.empty()) {
		t = q.front(); q.pop();
		cout << t->data << " ";
		if (t->left)
			q.push(t->left);
		if (t->right)
			q.push(t->right);
	}
}

template<class T>
void BinaryTree<T>::levelOrder2(const BiTreeNode* t) {// 层次遍历（入队之前访问）
	if (t == nullptr)return;
	queue<const BiTreeNode*> q;
	cout << t->data << " ";
	q.push(t);
	while (!q.empty()) {
		t = q.front(); q.pop();
		if (t->left) {
			cout << t->left->data << " ";
			q.push(t->left);
		}
		if (t->right) {
			cout << t->right->data << " ";
			q.push(t->right);
		}
	}
}

template<class T>
void BinaryTree<T>::preOrder(const BiTreeNode* t) {//先序遍历递归算法
	if (!t) return;
	cout << t->data << " ";	//访问根节点
	preOrder(t->left);		//先序遍历左子树
	preOrder(t->right);		//先序遍历左子树
}

template<class T>
void BinaryTree<T>::inOrder(const BiTreeNode* t) {//中序遍历递归算法
	if (!t) return;
	inOrder(t->left);	//中序遍历左子树
	cout << t->data << " ";	//访问根节点
	inOrder(t->right);	//中序遍历左子树
}

template<class T>
void BinaryTree<T>::postOrder(const BiTreeNode* t) {//后序遍历递归算法
	if (!t) return;
	postOrder(t->left);		//后序遍历左子树
	postOrder(t->right);		//后序遍历右子树
	cout << t->data << " ";		//访问根节点
}

template<class T>
void BinaryTree<T>::preOrderNonRec(const BiTreeNode* t) {//先序遍历非递归算法
	if (!t) return;
	stack<const BiTreeNode*> s;			//定义用户桟，用于存储二叉树节点指针
	while (t || !s.empty())
		if (t) {
			cout << t->data << " ";	//访问节点
			if (t->right)
				s.push(t->right);	//将t->right圧入桟中
			t = t->left;
		}
		else {
			t = s.top();
			s.pop();
		}
}

template<class T>
void BinaryTree<T>::inOrderNonRec(const BiTreeNode* t) {//中序遍历非递归算法
	stack<const BiTreeNode*> s;			//定义用户桟，用于存储二叉树节点指针
	if (!t) return;
	while (t || !s.empty())
		if (t) {
			s.push(t);				//当前节点指针进栈
			t = t->left;			//取当前节点的左孩子节点指针
		}
		else {
			t = s.top();
			s.pop();				//出栈
			cout << t->data << " ";	//访问节点
			t = t->right;			//取当前节点的右孩子节点指针
		}
}

template<class T>	
void BinaryTree<T>::postOrderNonRec(const BiTreeNode* t) {//后序遍历非递归算法
	if (!t) return;
	int tag;
	stack<const BiTreeNode*> s; 	//存储节点指针
	stack<int> tagS;			//记录节点指针入栈次数
	while (t || !s.empty())
		if (t) {
			s.push(t);
			tagS.push(1);
			t = t->left;
		}
		else {
			t = s.top();s.pop();
			tag = tagS.top();tagS.pop();
			if (tag == 1) {
				s.push(t);
				tagS.push(2);
				t = t->right;
			}
			else {
				cout << t->data << " ";
				t = nullptr;
			}
		}
}

template<class T>
void BinaryTree<T>::postOrderNonRec2(const BiTreeNode* t) {//后序遍历非递归一般算法
	if (!t) return;
	int tag;
	stack<const BiTreeNode*> s; 		//定义用于存储节点指针的栈
	stack<int> tagS;				//定义记录节点指针入栈次数的栈
	s.push(t);	tagS.push(1);   	//初始状态入栈
	const BiTreeNode* temp;
	while (!s.empty()) {
		temp = s.top();s.pop();
		tag = tagS.top(); tagS.pop();	//出栈
		if (tag == 2)  				 	//如果是第二次出栈，就直接访问
			cout << temp->data << " ";
		else {	//如果是第一次出栈，就按根、右孩子节点、左孩子节点顺序入栈     
			s.push(temp);tagS.push(2);	//根节点再次进栈，将tag修改为2
			if (temp->right) {
				s.push(temp->right);	//右孩子节点进栈，第一次入栈，tag值为1
				tagS.push(1);
			}
			if (temp->left) {
				s.push(temp->left);		//左孩子节点进栈，第一次入栈，tag值为1
				tagS.push(1);
			}
		}
	}
}

template<class T>
void BinaryTree<T>::inOrderNonRec2(const BiTreeNode* t) {//中序遍历非递归一般算法
	if (!t) return;
	int tag;
	stack<const BiTreeNode*> s; 		//定义用于存储节点指针的栈
	stack<int> tagS;				//定义记录节点指针入栈次数的栈
	s.push(t);	tagS.push(1);   	//初始状态入栈
	const BiTreeNode* temp;
	while (!s.empty()) {
		temp = s.top();s.pop();
		tag = tagS.top(); tagS.pop();	//出栈
		if (tag == 2)  				 	//如果是第二次出栈，就直接访问
			cout << temp->data << " ";
		else {	//如果是第一次出栈，就按右孩子节点、根、左孩子节点顺序入栈     			
			if (temp->right) {
				s.push(temp->right);	//右孩子节点进栈，第一次入栈，tag值为1
				tagS.push(1);
			}
			s.push(temp);tagS.push(2);	//根节点再次进栈，将tag修改为2
			if (temp->left) {
				s.push(temp->left);		//左孩子节点进栈，第一次入栈，tag值为1
				tagS.push(1);
			}
		}
	}
}

template<class T>
void BinaryTree<T>::preOrderNonRec2(const BiTreeNode* t) {//先序遍历非递归一般算法
	if (!t)return;
	stack<const BiTreeNode*> S;
	S.push(t);             //初态入栈
	while (!S.empty()) {
		t = S.top();S.pop(); //出栈
		cout << t->data << " ";
		if (t->right) S.push(t->right);
		if (t->left) S.push(t->left);
	}
}

template<class T>
void BinaryTree<T>::seqToBiTreeLevel(const vector<T>& seq) {//将顺序存储转换成链式存储
	if (seq.size() == 0) {
		root = nullptr;
		return;
	}
	queue<BiTreeNode*> q;
	int i = 0, n = seq.size();	
	BiTreeNode* parent, * child;
	root = new BiTreeNode(seq[0]);  // 将 root 设为新生成的树的根节点
	q.push(root);	
	while (!q.empty()) {
		parent = q.front(); q.pop();
		if (2 * i + 1 < n && seq[2 * i + 1] != T()) {
			child = new BiTreeNode(seq[2 * i + 1]); // 生成左孩子节点
			parent->left = child;
			q.push(child);
		}
		if (2 * i + 2 < n && seq[2 * i + 2] != T()) {
			child = new BiTreeNode(seq[2 * i + 2]); // 生成右孩子节点
			parent->right = child;
			q.push(child);
		}
		i++;
		while (i < n && seq[i] == T()) i++;		// 处理零元节点
	}
}

template<class T>
void BinaryTree<T>::seqToBiTreeLevel2(const vector<T>& seq) {//将顺序存储转换成链式存储
	if (seq.size() == 0) {
		root = nullptr;
		return;
	}
	queue<BiTreeNode*> q; queue<int> r;
	int i = 0, n = seq.size();	
	BiTreeNode* parent, * child;
	root = new BiTreeNode(seq[0]);  // 将 root 设为新生成的树的根节点
	q.push(root);r.push(i);	
	while (!q.empty()) {
		parent = q.front(); q.pop();
		i = r.front(); r.pop();
		if (2 * i + 1 < n && seq[2 * i + 1] != T()) {
			child = new BiTreeNode(seq[2 * i + 1]); // 生成左孩子节点
			parent->left = child;
			q.push(child);r.push(2 * i + 1);
		}
		if (2 * i + 2 < n && seq[2 * i + 2] != T()) {
			child = new BiTreeNode(seq[2 * i + 2]); // 生成右孩子节点
			parent->right = child;
			q.push(child);r.push(2 * i + 2);
		}		
	}
}

template<class T>
void BinaryTree<T>::printBiTree(const BiTreeNode* t, int w) const {
	if (t == nullptr) {
		cout << "二叉树为空" << endl;
		return;
	}
	int level = 0, offset = w / 2;
	Location fLoc, cLoc;
	queue<const BiTreeNode*> q;
	queue<Location> locQ;
	fLoc.xIndent = offset;
	fLoc.yLevel = level;
	q.push(t);
	locQ.push(fLoc);
	while (!q.empty()) { 
		t = q.front();
		q.pop();
		fLoc = locQ.front();
		locQ.pop();
		gotoxy(fLoc.xIndent, fLoc.yLevel);
		cout << t->data;
		if (fLoc.yLevel != level) {
			level++;
			offset = offset / 2;
		}
		if (t->left) {
			q.push(t->left);
			cLoc.yLevel = fLoc.yLevel + 1;
			cLoc.xIndent = fLoc.xIndent - offset / 2;
			locQ.push(cLoc);
		}
		if (t->right) {
			q.push(t->right);
			cLoc.yLevel = fLoc.yLevel + 1;
			cLoc.xIndent = fLoc.xIndent + offset / 2;
			locQ.push(cLoc);
		}
	}
	cout << endl;
}

template<class T>
void BinaryTree<T>::createBiTreePre(BiTreeNode*& t) {
	char ch;
	cout << "请输入节点值：" << endl;
	cin >> ch;
	if (ch == '#')  //用符号#表示遍历序列中的外部节点
		t = nullptr;
	else {
		t = new BiTreeNode(ch); // 生成根节点
		createBiTreePre(t->left);
		createBiTreePre(t->right);
	}
}

template<class T>
int BinaryTree<T>::depthBiTree(const BiTreeNode* t) {
	if (!t)
		return -1;
	int depthLeft = depthBiTree(t->left);
	int depthRight = depthBiTree(t->right);
	return 1 + (depthLeft > depthRight ? depthLeft : depthRight);
}

template<class T>
void BinaryTree<T>::clearBiTree(BiTreeNode*& t) {
	if (!t) return;			// 如果当前节点为空，直接返回
	clearBiTree(t->left);	// 递归清空左子树
	clearBiTree(t->right);	// 递归清空右子树
	delete t;				// 删除当前节点，释放内存
	t = nullptr;			// 将根节点指针置为空，表示树已被清空
}

template<class T>
typename BinaryTree<T>::BiTreeNode* BinaryTree<T>::copyBiTree(const BiTreeNode* t) {
	if (!t)
		return nullptr;
	BiTreeNode* l = copyBiTree(t->left);
	BiTreeNode* r = copyBiTree(t->right);
	return new BiTreeNode(t->data, l, r);
}

//复制二叉树（公有方法）
template<class T>
void BinaryTree<T>::copyBiTree(const BinaryTree& t) {
	if (this == &t) return; // 如果是自我赋值，直接返回
	clearBiTree(root); // 先清空当前树
	root = copyBiTree(t.root); // 调用私有方法复制二叉树
}

//将顺序存储转换成链式存储（后序遍历）
template<class T>
typename BinaryTree<T>::BiTreeNode* BinaryTree<T>::seqToBiTreePost(const vector<T>& seq, int pos) {
	if (pos >= seq.size() || seq[pos] == T())return nullptr;
	BiTreeNode* left = seqToBiTreePost(seq, 2 * pos + 1);
	BiTreeNode* right = seqToBiTreePost(seq, 2 * pos + 2);
	BiTreeNode* t = new BiTreeNode(seq[pos], left, right);
	return t;
}

template<class T>
void BinaryTree<T>::seqToBiTreePost(const vector<T>& seq) {
	root = seqToBiTreePost(seq, 0);
}

//由先序和中序遍历序列建立二叉树的私有成员函数
template<class T> 
typename BinaryTree<T>::BiTreeNode* BinaryTree<T>::createBiTreeByPreIn(const T* preL, const T* inL, int size) {
	if (size <= 0)return nullptr;
	BiTreeNode* left, * right;
	const T* rL;	//这里必须声明为const，否则会在rL=iL语句中报错
	int k;
	for (rL = inL; rL < inL + size; rL++) {
		if (*rL == *preL)break;
	}
	k = rL - inL; //计算左子树节点的个数
	left = createBiTreeByPreIn(preL + 1, inL, k);
	right = createBiTreeByPreIn(preL + k + 1, inL + k + 1, size - k - 1);
	BiTreeNode* t = new BiTreeNode(*preL, left, right);
	return t;
}
//由先序和中序遍历序列建立二叉树的公有成员函数
template<class T>
void BinaryTree<T>::createBiTreeByPreIn(const T* preL, const T* inL) {
	int size = sizeof(preL) / sizeof(preL[0]);
	root = createBiTreeByPreIn(preL, inL, size);
}

#endif
