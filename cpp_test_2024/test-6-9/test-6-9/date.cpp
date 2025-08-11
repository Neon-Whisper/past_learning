#define _CRT_SECURE_NO_WARNINGS
////date.cpp
//#include"date.h"
//const int Date::dys[] = { 31,28,31,30,31,30,31,31,30,31,30,31 };//静态数据定义
//Date::operator long() const			//成员转换函数定义	
//{
//	long ndays = 0;
//	int y = yr;
//	while (1)
//	{
//		
//		int n = Leapyear(y) ? 366 : 365;
//		if (y <= 0) 
//		{
//			break;
//		}
//		ndays += n;
//		y--;
//	}
//	for (int m = 1; m <= mo; m++)	 //步骤2）
//	{
//		int n = dys[m - 1];
//		if (m == 2 && Leapyear(yr))
//			n++;
//		ndays += n;
//	}
//	ndays += day;
//	return ndays;
//}
//
//Date::Date(long ndays)				//转换构造函数的实现
//{
//	if (ndays == 0)
//		yr = mo = day = 0;
//	else
//	{
//		day = ndays; 				//总天数
//		yr = 1; 					//步骤1）
//		while (1)
//		{
//			int n = Leapyear(yr) ? 366 : 365;
//			if (day <= n)
//				break;
//			day -= n;
//			++yr;
//		}
//		for (mo = 1; mo < 13; mo++)	 //步骤2）
//		{
//			int n = dys[mo - 1];
//			if (mo == 2 && Leapyear(yr))
//				n++;
//			if (day <= n)
//				break;
//			day -= n;
//		}
//	}
//
//}
//Date& Date::operator=(long ndays)	//转换赋值运算符函数的实现
//{
//	if (ndays == 0)
//		yr = mo = day = 0;
//	else
//	{
//		day = ndays; 				//总天数
//		yr = 1; 					//步骤1）
//		while (1)
//		{
//			int n = Leapyear(yr) ? 366 : 365;
//			if (day <= n)
//				break;
//			day -= n;
//			++yr;
//		}
//		for (mo = 1; mo < 13; mo++)	 //步骤2）
//		{
//			int n = dys[mo - 1];
//			if (mo == 2 && Leapyear(yr))
//				n++;
//			if (day <= n)
//				break;
//			day -= n;
//		}
//	}
//	return *this;
//}
//
//Date Date::operator--(int)	//后--
//{
//	Date temp;
//	temp = *this;		//调用复制构造函数
//	long ndays = *this;		//调用成员转换函数，将*this转换为长整型
//	--ndays;
//	*this = ndays;			//调用转换赋值运算符函数，将长整型转换为Date型
//	return temp;       //返回值④
//}
//Date& Date::operator--()	//前--
//{
//	long ndays = *this;		//调用成员转换函数，将*this转换为长整型
//	--ndays;
//	*this = ndays;			//调用转换赋值运算符函数，将长整型转换为Date型
//	return *this;
//}
//
//
//ostream& operator<<(ostream& ostr, const Date& dt)//插入符函数的定义
//{
//	ostr << dt.yr << '/' << dt.mo << '/' << dt.day;
//	return ostr;
//}
