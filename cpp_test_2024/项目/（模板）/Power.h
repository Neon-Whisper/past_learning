#ifndef POWER_H  
#define POWER_H  
#include<vector>  
#include<stack>  
#include<iostream>  
using namespace std;

template<class T>  
void display_pL(vector<T>& L){
	typename vector<T>::iterator f=L.begin(),l=L.end();
	for(;f!=l;++f)  
		cout<<*f;  
	cout<< endl;
}
template<class T>  
void display_outL(vector<vector<T> >& L){
	typename vector<vector<T> >::iterator first=L.begin(),last=L.end();
	for(;first!=last;++first) {  
		typename vector<T>::iterator f=(*first).begin(),l=(*first).end();
		for(;f!=l;++f)  
			cout<<*f;
		cout<<",";
	}  
}
#include<vector> 
template<class T>  
void power(vector<T> &sL,vector<T> &pL,vector<vector<T> > &outL,int pos){
	if(sL.size()==0)return;  
	if(pos==sL.size()){  
		outL.push_back(pL);  
		return;  
	}  
	pL.push_back(sL[pos]);  
	power(sL,pL,outL,pos+1);  
	pL.pop_back();  
	power(sL,pL,outL,pos+1);  
}
#include<vector>  
#include<stack>  
template<class T>
void powerNonRec(vector<T> sL,vector<vector<T> >& outL){
	if (sL.size() == 0)  return;
	vector<T> pL;
	int pos = 0;
	stack<int> pS;
	stack<vector<T> > vS;
	pS.push(pos);
	vS.push(pL);
	while (!pS.empty()){
		pos = pS.top();pS.pop();
		pL = vS.top();vS.pop();
		if (pos == sL.size())
			outL.push_back(pL);
		else{
			pS.push(pos + 1);
			vS.push(pL);
			pL.push_back(sL[pos]);
			pS.push(pos + 1);
			vS.push(pL);
		}
	}
}


/*
template<class T>
void Power2(Vector<T> sL,Vector<Vector<T> >& outL)
{
	if(sL.Size()==0)  return;
	Vector<T> LpL,RpL;//LpL为左指针域的幂集元素，RpL为右指针域的幂集元素，之所以这样做是因为左右处理不同
	int pos=0;
	LpL.Push_back(sL[pos]);
	Stack<int> Spos; //下标栈
	Stack<Vector<T> > SpL; //幂集元素栈
	Spos.Push(pos);
	SpL.Push(LpL);
	while(!Spos.Empty())
	{
		pos=Spos.Pop();
		LpL=SpL.Pop();
		if(pos==sL.Size()) outL.Push_back(LpL);
		else
		{
			//pos++;
			RpL=LpL;
			RpL.Pop_back();
			if(pos+1<sL.Size())RpL.Push_back(sL[pos+1]);
			Spos.Push(pos+1); //入栈操作
			SpL.Push(RpL);
			if(pos+1<sL.Size())LpL.Push_back(sL[pos+1]);
			Spos.Push(pos+1);
			SpL.Push(LpL);
		}
	}
}
*/

#endif  