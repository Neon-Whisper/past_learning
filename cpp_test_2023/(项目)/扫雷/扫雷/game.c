#define _CRT_SECURE_NO_WARNINGS
#include "game.h"

//初始化棋盘
void init(char board[ROWS][COLS], int rows, int cols ,char n)
{
	int i = 0;
	for (i = 0; i < rows; i++)
	{
		int j = 0;
		for (j = 0; j < cols; j++)
		{
			board[i][j] = n;
		}
	}
}
//展示棋盘
void display(char board[ROWS][COLS], int row, int col)
{
	printf("-------------------\n");
	int i = 0;
	int j = 0;
	for (j = 0; j <= col; j++)
	{
		printf("%d ", j); 
	}
	printf("\n");
	for (i = 1; i <= row; i++)
	{
		printf("%d ", i);
		for (j = 1; j <= col; j++)
		{
			printf("%c ", board[i][j]);
		}
		printf("\n");
	}
	printf("-------------------\n");
}
//安放雷
void setboob(char board[ROWS][COLS], int row, int col)
{
	int count = 10;	
	while (count)
	{
		int x = rand() % row + 1;
		int y = rand() % row + 1;
		if (board[x][y] == '0')
		{
			board[x][y] = '1';
			count--;
		}
	}
}

//排查雷
void findboob(char mine[ROWS][COLS], char show[ROWS][COLS], int row, int col)
{
	int x = 0;
	int y = 0; 
	int win = 0;
	while (win<71)
	{
		printf("输入要排查的坐标:");
		scanf("%d %d", &x, &y);
		if (x < 10 && y < 10 && x >= 1 && y >= 1)
		{
			if (show[x][y] != '*' )
			{
				printf("已查过，不能重复\n");
			}
			else
			{
				if (mine[x][y] == '1')//如果是雷
				{
					printf("你被炸死了\n");
					display(mine, ROW, COL);
					break;
				}
				else//如果不是雷
				{
					win++;
					show[x][y] = countboob(mine, ROWS, COLS, x, y) + '0';//转换为数字字符
					display(show, ROW, COL);
				}
			}
		}
		else
		{
			printf("输入错误\n");
		}
	}
	if (win == 71)
	{
		printf("你成功了！");
		display(mine, ROW, COL);
	}
}
//计算雷数量
int countboob(char mine[ROWS][COLS], int row, int col,int x,int y)
{
	int count = 0;
	int i = 0;
	int j = 0;
	for (i = -1; i < 2; i++)
	{
		for (j = -1; j < 2; j++)
		{
			count =count + mine[x + i][y + j] - '0';
		}
	}
	return count;
}