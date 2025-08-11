#define _CRT_SECURE_NO_WARNINGS

////test 1
//#include<iostream>
//using namespace std;
//class Complex
//{
//private:
//	int real;
//	int img;
//public:
//	Complex(int real, int img):real(0),img(0)  //一般构造函数
//	{
//		this->real = real;
//		this->img = img;
//	}
//	Complex()    //默认构造函数
//	{
//		real = 0;
//		img = 0;
//	}
//
//	friend	void printCom(Complex c);  //友元函数，复数的输出
//
//	Complex operator-(Complex& c2)   //复数减法
//	{
//		Complex tmp;
//		tmp.real = this->real - c2.real;
//		tmp.img = this->img - c2.img;
//		return tmp;                   //返回值
//	}
//	Complex operator+(Complex& c2)  //复数加法
//	{
//		Complex tmp;
//		tmp.real = real + c2.real;
//		tmp.img = img + c2.img;
//		return tmp;
//	}
//	Complex& operator--()     //前--
//	{
//		real--;
//		img--;
//		return *this;
//	}
//	Complex operator--(int)    //后--
//	{
//		Complex tmp = *this;
//		real--;
//		img--;
//		return tmp;
//	}
//};
//void printCom(Complex c)  //友元函数，复数的输出
//{
//	cout << c.real << "+" << c.img << "i" << endl;
//}
//int main()
//{
//	Complex c1(4, 5), c2(1, 1), c3;
//	printCom(c1 - c2);
//	c2 = --c1;
//	printCom(c2);
//
//	c3 = c1--;
//	printCom(c3);
//	cout << "\n";
//	return 0;
//}



////test 2 
//#include <vector>
//#include <iterator>
//#include <iostream>
//
//using namespace std;
//struct student    //学生结构体
//{
//	int ID;
//	double score;
//	student(int ID, double score) :ID(0), score(0) //构造函数，参数初始化列表
//	{
//		this->ID = ID;
//		this->score = score;
//	}
//};
//
//ostream& operator<<(ostream& out, const student& s)   //运算符重载
//{
//	out << "学号为:" << s.ID << "分数为:" << s.score;
//	return out;
//}
//
//class compare    //函数对象
//{
//public:
//	bool operator()(student a, student b)
//	{
//		if (a.score < b.score)
//			return true;
//		else
//			return false;
//	}
//};
//
//template<class InputIt, class OutputIt, class BinaryFunction>  //泛型函数，求得学生成绩分数最低的学生的信息
//OutputIt findMin(InputIt first, InputIt last, OutputIt result, BinaryFunction op)
//{
//	InputIt min = first;
//	first++;
//	for (; first != last; ++first)
//	{
//		if (op (*first , *min))   //函数对象的调用 
//		{
//			min = first;
//		}
//	}
//	*result = *min;
//	return *result;     //返回结果
//
//}
////主函数
//int main()
//{
//	student st1(1001, 90);
//	student st2(1002, 92);
//	student st3(1003, 88);
//	vector<student> v;
//	v.push_back(st1);
//	v.push_back(st2);
//	v.push_back(st3);
//	findMin(v.begin(), v.end(), ostream_iterator<student>(cout, " "),compare()); //调用泛型函数
//	return 0;
//}



////test 3
//#include <iostream>
//
//using namespace std;
//
//// sumElements函数模板，返回数组元素的和
//template <class T>
//T sumElements(T arr[], int len)
//{
//    int result = 0;  // 累加变量初始化
//        for (int i = 0; i < len; i++) {
//            result += arr[i];
//        }
//    return result;
//}
//
//
//// maxValue函数模板，返回两个参数中的最大值
//template <class T1,class T2>                //两个模板参数
//T1 maxValue(T1 value1, T2 value2)
//{
//    if (value1 > value2)//表达式比较两个变量的大小并返回较大的数
//    {
//        return value1;
//    }
//    else
//    {
//        return value2;
//    }
//}
//
//// printArray函数模板，输出数组元素的值
//template <class T>
//void printArray(T arr[], int len)
//{
//    for (int i = 0; i < len; i++) 
//    {
//        cout << arr[i] << ' ';//在屏幕上输出数组
//    }
//    cout << endl;
//}
//
//int main()
//{
//    // maxValue函数模板的调用
//    int a = 1;
//    double b = 3.5;
//    cout << "maxValue(" << a << "," << b << ")=" << maxValue(a, b) << endl;
//
//    // printArray函数模板的调用
//    int arr1[] = { 1,2,3,4,5 };
//    char arr2[] = { 'a','b','c','d','e' };
//
//    printArray(arr1, sizeof(arr1) / sizeof(arr1[0]));
//    printArray(arr2, sizeof(arr2) / sizeof(arr2[0]));
//
//    // sumElements函数模板的调用
//    int sum1 = sumElements(arr1, sizeof(arr1) / sizeof(arr1[0]));
//    float sum2 = sumElements(arr2, sizeof(arr2) / sizeof(arr2[0]));
//    cout << "sum1=" << sum1 << endl;
//    cout << "sum2=" << sum2 << endl;
//    return 0;
//}


////test 4
//#include <iostream>
//#include <string>
//
//using namespace std;
//
//// Person类，包含姓名和年龄两个属性
//class Person
//{
//protected:
//    string name;
//    int age;
//public:
//    Person(string n, int a)
//    {
//        name = n;
//        age = a;
//    }
//    Person()
//    {
//
//    }
//
//    void showInfo()
//    {
//        cout << "姓名：" << name << endl;
//        cout << "年龄：" << age << endl;
//    }
//};
//
//// Student类，继承自Person类，表示学生
//class Student : public Person
//{
//private:
//    int stu_id;
//public:
//    Student(string n, int a, int id) : Person (n,a)//参数初始化列表为继承的成员变量赋初值 
//    {
//        stu_id = id;
//    }
//    void showInfo() // 重写Person类中的showInfo()函数
//    {
//        cout << "姓名：" << name << endl;
//        cout << "年龄：" << age << endl;
//        cout << "学号：" << stu_id << endl;
//
//    }
//    int get_stu_id()
//    {
//        return stu_id;
//    }
//};
//class Freshman :public Student
//{
//private:
//    double grade;
//public:
//    Freshman(string n, int a, int id, double grade) : Student(n, a, id)
//    {
//        this->grade = grade;//   将形参grade传入为成员变量grade
//    }
//    void showInfo() // 重写Person类中的showInfo()函数
//    {
//        cout << "姓名：" << name << endl;
//        cout << "年龄：" << age << endl;
//        cout << "学号：" << get_stu_id() << endl;// 输出学号
//        cout << "分数：" << grade << endl;
//    }
//};
//
//int main()
//{
//    Person p("张三", 20);
//    Student s("李四", 19, 10001);
//    Freshman f("王五", 18, 10003, 90);
//    p.showInfo();
//    s.showInfo();
//    f.showInfo();
//    f.Student::showInfo();//  通过f对象调用被覆盖的Student类中的showInfo函数
//    return 0;
//}


////test 5
//#include<iostream>
//using namespace std;
//
//class Animal
//{
//public:
//	virtual void speak() = 0;
//
//};
//
//class Cat : public Animal
//{
//public:
//	void speak()
//	{
//		cout << "喵喵喵" << endl;
//	}
//};
//
//class Dog : public Animal
//{
//public:
//	void speak()
//	{
//		cout << "汪汪汪" << endl;
//	}
//};
//
//int main()
//{
//	Animal* catPtr = new Cat();
//	Animal* dogPtr = new Dog();
//
//	catPtr->speak();  
//	dogPtr->speak();  
//
//	delete catPtr;
//	delete dogPtr;
//
//	return 0;
//}

////test 7
//#include<iostream>
//#include<string>
//#include<stdlib.h>
//#include<time.h>
//using namespace std;
//
//class chatGPT
//{
//public:
//	string sentence;
//
//	chatGPT()
//	{
//		sentence = "0";
//	}
//
//	void get_s()
//	{
//		getline(cin, sentence);
//	}
//
//	void ret()
//	{
//		if (sentence.find("?") != string::npos)
//		{
//			cout << "你问得好，我得好好想一想。" << endl;
//		}
//		else
//		{
//			int a = (rand() % 10)%3;
//			if (a  == 0)
//			{
//				cout << "你问得好，我得好好想一想。" << endl;
//			}
//			else if (a == 1)
//			{
//				cout << "是的，你说得对。" << endl;
//			}
//			else
//			{
//				cout << "不，我不同意你的看法。" << endl;
//			}
//		}
//	}
//};
//
//int main()
//{
//	srand((unsigned int)time(NULL));
//	chatGPT a;
//	cout << "chatGPT:你好，我是聊天机器人（2310800402）" << endl;
//	while (1)
//	{
//		cout << "chatGPT:你想问我什么？" << endl;
//		a.get_s();
//		a.ret();
//	}
//	return 0;
//}