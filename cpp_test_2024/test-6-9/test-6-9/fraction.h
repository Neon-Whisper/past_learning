//#pragma once
//#include <iostream>
//#include <stdio.h> 
//using namespace std;
//
//int gcd(int a, int b);  //求公约数函数
//class fraction
//{
//	int top;    //分子   	
//	int bottom;   //分母
//public:
//	fraction()  //默认构造函数 
//	{
//		top = 0; bottom = 1;
//	}
//	fraction(int t, int b)//一般构造函数
//	{
//		top = t; bottom = b;
//	}
//	fraction operator + (fraction f) //分数的加法①
//	{
//		top = top * f.bottom + bottom * f.top;
//		bottom = bottom * f.bottom;
//		int a = gcd(top, bottom);
//		top = top / a;
//		bottom = bottom / a;
//		return *this;
//	} 	
//	int get_top()//读取分子的值 ②
//	{
//		return top;
//	}    	
//	int get_bottom()
//	{
//		return bottom;
//	}
//	void set_top(int t)
//	{
//		top = t;
//	}
//	void set_bottom(int b)
//	{
//		bottom = b;
//	}
//	friend fraction operator-(const fraction& f1, const fraction& f2);// 友元函数、分数减法 	
//	friend ostream& operator<<(ostream& ostr, const fraction& cs); //输出  
//};
//
//fraction operator-(const fraction& f1, const fraction& f2)
//{
//	fraction f3;
//	f3.top = f1.top * f2.bottom - f1.bottom * f2.top;
//	f3.bottom = f1.bottom * f2.bottom;
//	int a = gcd(f3.top, f3.bottom);
//	f3.top = f3.top / a;
//	f3.bottom = f3.bottom / a; 	                         
//	return f3;	//返回计算结果 ③ 
//} 
//ostream& operator<<(ostream& ostr, const fraction& cs)
//{
//	ostr << cs.top << "/" << cs.bottom;
//	return ostr;
//}
//fraction operator*(fraction& f1, fraction& f2)           //一般函数实现乘法，形参为f1，f2 ④
//{
//	fraction f3;
//	f3.set_top(f1.get_top()* f2.get_top());
//	f3.set_bottom(f1.get_bottom()* f2.get_bottom());
//	int a = gcd(f3.get_top(),f3.get_bottom());
//	f3.set_top(f3.get_top() / a);
//	f3.set_bottom(f3.get_bottom() / a);
//	return f3;
//}
//int gcd(int a, int b)
//{
//	if (b == 0)
//		return a;
//	return gcd(b, a % b);
//}