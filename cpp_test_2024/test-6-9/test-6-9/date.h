//
////test 1
////date.h文件
//#include<iostream>
//#ifndef DATE_H									//条件编译开始
//#define DATE_H
//using namespace std;
//
//class Date
//{
//	int yr, mo, day;								//年，月，日
//	static const int dys[];						//静态成员数据，平常年每月对应天数
//	bool Leapyear(int y)const					//闰年判定函数
//	{
//		return (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
//	}
//public:
//	//构造和析构
//	Date()//默认构造函数
//	{
//		yr = mo = day = 1;
//		cout << "调用默认构造函数" << endl; 
//	}						
//	Date(int y, int m, int d) { yr = y; mo = m; day = d; cout << "调用构造函数" << endl; }	//构造函数 
//	Date(long ndays );//转换构造函数①
//	~Date()//析构函数②
//	{
//		delete* this;
//	}						
//	//赋值运算符
//	Date& operator=(const Date& dt)				//复制赋值
//	{
//		yr = dt.yr; mo = dt.mo; day = dt.day; cout << "调用复制赋值函数" << endl; return *this;
//	}
//	Date& operator=(long ndays);				//转换赋值运算符函数
////转换	
//	operator long()const;
//
//	operator char* ()const//成员转换函数③
//	{
//	long ndays = 0;
//	int i = 1;					//步骤1)	
//			for (; i < yr; ++i)			//步骤2)	
//				ndays += Leapyear(i) ? 366 : 365;
//			for (i = 1; i < mo; ++i)				//步骤3)
//				ndays += dys[i - 1];
//			if (mo > 2 && Leapyear(yr))			//闰年闰月加一天	
//				++ndays;
//			ndays += day;						//步骤4)
//			return (char*)ndays;					//步骤5)
//
//	}
////自增自减运算符
//	Date operator--(int);						//后--
//	Date& operator--();                    //前--
////数据成员取值和赋值	
//	void Set_day(int d) { day = d; }					//修改日
//
////输入输出
//	friend ostream& operator<<(ostream& ostr, const Date& dt);	//插入符函数
//	void Display()const { cout << yr << '/' << mo << '/' << day << endl; }		//输出函数
//};
//
//#endif
//
