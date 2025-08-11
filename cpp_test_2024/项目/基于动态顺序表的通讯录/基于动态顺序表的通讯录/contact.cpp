#define _CRT_SECURE_NO_WARNINGS
#include"SeqList.h"

//初始化
void PeoInfoInit(Contact* con)
{
	SLInit(con);
}
//销毁
void PeoInfoDestory(Contact* con)
{
	SLDestory(con);
}
//添加
void PeoInfoAdd(Contact* con)
{
	//输入 姓名 性别 年龄 电话 住址
	PeoInfo tmp;
	cout << "请输入姓名 性别 年龄 电话 住址！" << endl;
	cin >> tmp.name, cin >> tmp.gender, cin >> tmp.age, cin >> tmp.tel, cin >> tmp.adress;
	assert(con);
	SLCheck(con);
	con->arr[con->size++] = tmp;
}
//姓名查找
int FindByName(Contact* con, char x[])
{
	for (int i = 0; i < con->size; i++)
	{
		if (strcmp(con->arr[i].name, x) == 0)
		{
			return i;
		}
	}
	return -1;
}
//删除
void PeoInfoDelete(Contact* con)
{
	char name[NAME_MAX] = { '0' };
	cin >> name;
	if (FindByName(con, name) >= 0)
	{
		SLErase(con, FindByName(con, name));
		cout << "已删除" << endl;
	}
	else
	{
		cout << "不存在" << endl;
	}
}
//展示数据
void PeoInfoShow(Contact* con)
{
	cout << "姓名 性别 年龄 电话 住址" << endl;
	for (int i = 0; i < con->size; i++)
	{
		cout << con->arr[i].name << ' '
			<< con->arr[i].gender << ' '
			<< con->arr[i].age << ' '
			<< con->arr[i].tel << ' '
			<< con->arr[i].adress << endl;
	}
}