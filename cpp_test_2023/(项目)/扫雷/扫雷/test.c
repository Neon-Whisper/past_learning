#define _CRT_SECURE_NO_WARNINGS
#include "game.h"

void menu()
{
	printf("*******************\n");
	printf("****1.开始游戏*****\n");
	printf("****0.退出游戏*****\n");
	printf("*******************\n");
}

void game()
{
	char mine[ROWS][COLS] = { 0 };//存放雷信息
	char show[ROWS][COLS] = { 0 };//存放排查出的雷信息
	init(mine, ROWS, COLS,'0');//初始化棋盘
	init(show, ROWS, COLS,'*');//初始化棋盘
	setboob(mine, ROW, COL);//安放雷
	display(show, ROW, COL);//展示棋盘
	findboob(mine,show,ROW,COL);//排查雷
}
int main()
{
	int input = 0;
	srand((unsigned int)time(NULL));//设置随机数的生成起点
	do
	{
		menu();
		printf("请选择：");
		scanf("%d", &input);
		switch (input)
		{
		case 1:
			game();
			break;
		case 0:
			printf("退出游戏\n");
			break;
		default:
			printf("输入错误！\n");
			break;
		}
	} while (input);
	return 0;
}