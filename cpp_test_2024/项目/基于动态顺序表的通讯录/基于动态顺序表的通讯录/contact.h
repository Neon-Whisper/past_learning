#pragma once
#define NAME_MAX 20
#define GENDER_MAX 10
#define TEL_MAX 20
#define ADRESS_MAX 100

//通讯录 
//姓名 性别 年龄 电话 住址
struct PeoInfo
{
	char name[NAME_MAX];
	char gender[GENDER_MAX];
	int age;
	char tel[TEL_MAX];
	char adress[ADRESS_MAX];
};

struct SL;//前置声明
typedef SL Contact;
//初始化
void PeoInfoInit(Contact* con);
//销毁
void PeoInfoDestory(Contact* con);
//添加
void PeoInfoAdd(Contact* con);
//姓名查找
int FindByName(Contact* con, char x[]);
//删除
void PeoInfoDelete(Contact* con);
//展示数据
void PeoInfoShow(Contact* con);