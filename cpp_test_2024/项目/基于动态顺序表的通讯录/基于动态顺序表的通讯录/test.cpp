#define _CRT_SECURE_NO_WARNINGS
#include"SeqList.h"

int main()
{
	Contact con;
	PeoInfoInit(&con);
	PeoInfoAdd(&con);
	////PeoInfoAdd(&con);
	PeoInfoShow(&con);
	////PeoInfoDelete(&con);
	////PeoInfoShow(&con);
	//PeoInfoDestory(&con);

	return 0;
}