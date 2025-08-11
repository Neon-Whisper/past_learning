#include<iostream>
#include<stack>
using namespace std;

// 汉诺塔递归算法
void hanoi(int n, char A, char B, char C) {
	if (n == 0)return;
	if (n == 1) {
		cout << "(" << n << ")" << A << "->" << C << endl;
		return;
	}
	hanoi(n - 1, A, C, B);
	cout << "(" << n << ")" << A << "->" << C << endl;
	hanoi(n - 1, B, A, C);
}


// 汉诺塔非递归算法
struct hanoiNode{
	int num;
	char f1;
	char f2;
	char f3;
	hanoiNode(int n = 3, char A = 'A', char B = 'B', char C = 'C') :num(n), f1(A), f2(B), f3(C) {}
};
void hanoiNonRec(hanoiNode a){
	if (a.num == 0)return;
	stack<hanoiNode> s;		//定义用户栈，用于存储二叉树节点
	hanoiNode y;
	while (a.num > 0 || !s.empty()){
		if (a.num > 0){
			s.push(a);				//根节点进栈
			y.num = a.num - 1;		//处理左孩子节点
			y.f1 = a.f1;	
			y.f2 = a.f3;			//中间柱B与终端柱C交换
			y.f3 = a.f2;
		}
		else {
			a = s.top();s.pop();	//出栈，取根节点
			cout << a.f1 << "-> " << a.f3 << endl;//访问根节点
			y.num = a.num - 1;		//处理右孩子节点
			y.f1 = a.f2;			//起始柱A与中间柱B交换
			y.f2 = a.f1;
			y.f3 = a.f3;
		}
		a = y;
	}
}


//
//void Hanoi(HanoiNode a){
//	if(a.num==0)return;
//	stack<HanoiNode> S;	//用户桟
//	stack<int> Tag;
//	HanoiNode y;
//	int t;
//	S.push(a);
//	Tag.push(1);
//	while(!S.empty()){
//		a=S.top();S.pop();
//		t=Tag.top();Tag.pop();
//		if(t==2)cout<<"("<<a.num<<")"<<a.f1<<"-> "<<a.f3<< endl;	//访问根节点
//		else{
//			if(a.num-1!=0){
//				y.num=a.num-1;   //取右子树节点
//				y.f1=a.f2;//向右，A柱和B柱调换
//				y.f2=a.f1;
//				y.f3=a.f3;
//				S.push(y);
//				Tag.push(1);
//			}
//			S.push(a);
//			Tag.push(2);
//			if(a.num-1!=0)			{
//				y.num=a.num-1;   //取左子树节点
//				y.f1=a.f1;
//				y.f2=a.f3;//向左，B柱和C柱调换
//				y.f3=a.f2;
//				S.push(y);
//				Tag.push(1);
//			}
//		}
//	}
//}
