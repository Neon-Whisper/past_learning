#ifndef HEAP_H
#define HEAP_H

#include<vector>
#include<iostream>
using namespace std;

#include<vector>
template<class T>
class heap{
	vector<T> vec;						//向量容器
	int size;							//元素个数
	void buildHeap();					//把向量容器类对象调整为堆对象
	void percolateDown(int h);			//向下调整为堆，主要用于删除操作
	void percolateUp();					//向上调整为堆，主要用于插入操作
public:
	explicit heap(int max=100):vec(max),size(0){}	//建空堆，函数已实现，为空堆
	explicit heap(const vector<T>& vt);				//用向量类对象创建堆对象
	bool empty()const{return size==0;}				//判断堆是否为空
	int getsize(){return size;}						//取堆元素个数
	void insert(const T&item);			//堆插入
	const T& top()const{return vec[0];}	//取堆首元素
	void deleteMin();					//删除堆首元素
	void deleteMin(T& item);			//把删除的元素作为参数返回
	void clear(){size=0;}				//堆清空
	void displayHeap() const;			//输出堆
};


template<class T>
void heap<T>::buildHeap(void) {			
	for (int i = size / 2 - 1;i >= 0;i--)	//从最后一个非叶子节点至根节点
		percolateDown(i);					//向下调整
}

template<class T>
void heap<T>::percolateDown(int h){		//h表示调整点有数组中的下标
	int p=h,c=2*p+1; 					//p和c分别表示双亲和孩子的坐标
	T temp=vec[p];						//把根暂存
	while(c<size){	
		if(c+1<size&&vec[c+1]<vec[c])	//取左右孩子最小者
			++c;
		if(temp<vec[c])					//小于左右孩子
			break;
		else{							//把左右孩子最小者交换移到其双亲位置		
			vec[p]=vec[c];
			p=c;
			c=2*p+1;
		}
	}
	vec[p]=temp;						//把暂存的根移到调整后的位置
}
//template<class T>
//heap<T>::heap(const vector<T>& vt) :vec(vt.size() + 10), size(vt.size()) {	//构造函数。用向量类对象创建堆类对象  
//	for (int i = 0;i < size;++i)				//将向量类对象存储到堆类的对象空间  
//		vec[i] = vt[i];
//	buildHeap();
//	cout << "测试是不是已经建成堆了" << endl;
//	for (int i = 0;i < size;++i)				//将向量类对象存储到堆类的对象空间
//		cout<<vec[i]<<" ";
//	cout << endl;
//	vec.Display();//测试是不是已经建成堆了
//}
#include<vector>
template<class T>
heap<T>::heap(const vector<T>& vt) : vec(vt.size() + 10), size(vt.size()) {
	for (int i = 0; i < size; ++i) {
		vec[i] = vt[i];
	}
	buildHeap(); // 构建堆
}

template<class T>
void heap<T>::percolateUp(){			//向上调整为堆
	int c=size-1,p=(c-1)/2;				//c和p分别表示孩子和双亲的坐标
	T temp=vec[c];						//把尾节点暂存
	while(c>0)
		if(vec[p]<=temp)				//不小于双亲节点
			break;
		else{							//小于双亲节点		
			vec[c]=vec[p];				//把双亲移到孩子的位置
			c=p;
			p=(c-1)/2;
		}
	vec[c]=temp;						//把暂存的元素移到调整后的位置
}

template<class T>			
void heap<T>::insert(const T&item) {//在堆的尾部插入
	if(size==vec.size())			//如果空间已满
		vec.resize(vec.size()*2);	//扩大数组容量
	vec[size]=item;					//尾插
	size++;							//元素个数增1
	percolateUp();					//在尾元开始向上调整为堆
}
template<class T>
void heap<T>::deleteMin(void) { //删除堆的首元素
	if(size==0) {	
		cout<<"heap is empty!";
		exit(1);
	}
	vec[0]=vec[size-1];			//尾元素移到首位置
	size--;						//元素个数减1
	percolateDown(0);			//从根开始向下调整为堆
}

template<class T>
void heap<T>::deleteMin(T& item){ 
	//删除堆的首元素，并通过参数返回删除元素值
	if(size==0) {	
		cout<<"heap empty!";
		exit(1);
	}
	item=vec[0];
	vec[0]=vec[size-1];
	size--;
	percolateDown(0);
}

template<class T>
void heap<T>::displayHeap() const {
	
	cout << "输出堆：" << endl;
	for (int i = 0;i < size;++i)				//将向量类对象存储到堆类的对象空间
		cout<<vec[i]<<",";
	cout << endl;
	//vec.Display(); // 调用vector类的Display方法来输出堆的所有元素
}
#endif
