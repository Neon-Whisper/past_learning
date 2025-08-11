#ifndef LIST_H
#define LIST_H
#include<iostream>
using namespace std;
template<class T>
class List
{
	struct Node				//双向结点声明
	{
		T data;
		Node *prev,*next;
		Node(const T &d=T(),Node *p=NULL,Node *n=NULL):data(d),prev(p),next(n){}
	};
	int size;				//数据结点个数
	Node *head;				//头结点指针
	Node *tail;				//尾结点指针
	void init()				//初始化函数
	{size=0;head=new Node;tail=new Node;head->next=tail;tail->prev=head;}

public:
	class const_iterator
	{
	protected://在这里，current 成员被声明为 protected 是为了在 const_iterator 类的派生类中能够直接访问它。如果将 current 声明为 private，派生类将无法直接访问该成员。
		Node *current;
		T& retrieve()const{return current->data;}//常量型函数，其返回值也应该是常量型的，问题T&前面是否需要加const
		const_iterator(Node *p):current(p){}//允许你在初始化迭代器时，指定迭代器的起始位置
		friend class List<T>;
	public:
		const_iterator():current(NULL){}//默认的构造函数，初始化 current 成员为 NULL 
		const T& operator*()const{return retrieve();}//current->data
		const_iterator& operator++()//前++
		{
			current=current->next;
			return *this;
		}
		/*
		//使用前置递增操作符时，代码会像下面这样使用：
		iterator itr = list.begin(); // itr 是迭代器，指向链表的头结点
		++itr; // 将 itr 指向链表的第二个节点
		*/

		const_iterator operator++(int)//后++
		{
			const_iterator old=*this;	//old=current;
			++(*this);					//current=current->next;
			return old;
		}
		/*
		//使用后置递增操作符时，代码会像下面这样使用：
		iterator itr = list.begin(); // itr 是迭代器，指向链表的头结点
		iterator old = itr++;       // 将 itr 指向链表的第二个节点，但 old 仍然指向链表的头结点
		*/
		const_iterator& operator--()//前--
		{
			current=current->prev;
			return *this;
		}
		const_iterator operator--(int)//后--
		{
			const_iterator old=*this;	//old=current;
			--(*this);					//current=current->next;
			return old;
		}
		bool operator==(const const_iterator & rhs)const
			{return current==rhs.current;}
		bool operator!=(const const_iterator & rhs)const
			{return current!=rhs.current;}

	};
	class iterator:public const_iterator
	{
	    using const_iterator::current;//跟VC6.0比所做的修改.当在派生类中出现与基类相同名称的成员时，基类的成员会被派生类的成员隐藏起来。为了在派生类中访问基类被隐藏的成员，可以使用 using 关键字来引入基类的成员，以便在派生类中使用。
	protected:
		iterator(Node *p):const_iterator(p){}
		friend class List<T>;
	public:
		iterator(){}
		T& operator*(){return const_iterator:: retrieve();}//因为retrieve()是const_iterator里受保护的成员，所以也加作用域
		const T& operator*()const{return const_iterator::operator*();}
		iterator& operator++()//前++
		{
			current=current->next;
			return *this;
		}
		iterator operator++(int)//后++
		{
			iterator old=*this;			//old=current;
			++(*this);					//current=current->next;
			return old;
		}
		iterator& operator--()//前--
		{
			current=current->prev;
			return *this;
		}
		iterator operator--(int)//后--
		{
			iterator old=*this;			//old=current;
			--(*this);					//current=current->next;
			return old;
		}
	};
	List(){init();}								//默认构造函数
	List(const List<T> &l){init();operator=(l);}//复制构造函数
	~List(){Clear();delete head;delete tail;}	//析构函数
	const List& operator=(const List& l);		//复制赋值运算符函数
	int Size()const{return size;}				//求数据个数
	bool Empty()const{return size==0;}			//判空函数
	void  Clear(){while(!Empty())Pop_front();}	//清表

	iterator begin(){return iterator(head->next);}
	const_iterator begin()const{return const_iterator(head->next);}
	iterator end(){return iterator(tail);}
	const_iterator end()const{return const_iterator(tail);}

	T& Front(){return *begin();}			//返回首元素的引用
	const T& Front()const{return *begin();}	//返回首元素的常量型引用
	T& Back(){return *--end();}				//返回尾元素的引用
	const T& Back()const{return *--end();}	//返回尾元素的常量型引用
	void Push_front(const T& item){Insert(begin(),item);}//首插
	void Push_back(const T& item){Insert(end(),item);}//尾插
	void Pop_front(){Erase(begin());}		//删除首结点
	void Pop_back(){Erase(--end());}		//删除尾结点
	iterator Erase(iterator itr);			//删除指示器位置上的结点
	iterator Insert(iterator itr,const T& item);//在指示器的位置插入item

};
template<class T>//复制赋值成员运算符函数的实现
const List<T>& List<T>::operator=(const List<T>& l)
{
	Clear();					//清为空表
	for(const_iterator itr=l.begin();itr!=l.end();++itr) //把表l的结点逐个复制
		Push_back(*itr);
	return *this;
}
//删除结点
template<class T>
typename List<T>::iterator List<T>::Erase(iterator itr)
{                          //删除迭代器itr所指向的结点 
	Node *p=itr.current;   //令p等于要删除结点的迭代器itr
	iterator re(p->next);  //创建要返回的迭代器re，它指向被删除结点的后继结点
	p->prev->next=p->next; //令删除结点的前驱的后继指向删除结点的后继
	p->next->prev=p->prev; //令删除结点的后继的前驱指向删除结点的前驱
	delete p;              //删除结点
	size--;                //结点个数减1
	return re;             //返回被删除结点的后继的迭代器
}
template<class T>
typename List<T>::iterator List<T>::Insert(iterator itr,const T& item)
{   //这里加了typename，这是因为List<T>::iterator是一个类型而不是一个变量
	Node *p=itr.current;//让p指向itr
	p->prev->next=new Node(item,p->prev,p);
	//第1步：生成新结点，同时将新结点的prev指向p的前驱，next指向p，同时使p的前驱的后继指向新结点 
	p->prev=p->prev->next;//第2步，让p的前驱指向新结点
	size++;
	return iterator(p->prev);
}

/*
template<class T>
typename List<T>::iterator List<T>::Insert(iterator itr, const T& item)
{
	Node* p = itr.current;   //让p指向itr
	Node* q = new Node(item);//生成一个新结点
	q->prev = p->prev;       //第1步：让新结点的prev指针指向p的前驱
	q->next = p;             //第2步：让新结点的next指针指向p。第1步与第2步的顺序可以变
	p->prev->next = q;       //第3步，让p的前驱的后继指向新结点
	p->prev= q;              //第4步，让p的前驱的指向新结点
	size++;
	return iterator(p->prev);
}
*/
#endif
   