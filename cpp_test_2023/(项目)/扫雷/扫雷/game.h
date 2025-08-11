#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<time.h>
#include<stdlib.h>

#define ROW 9
#define COL 9
#define ROWS ROW+2
#define COLS COL+2

//初始化棋盘
void init(char board[ROWS][COLS], int rows, int cols,char n);
//展示棋盘
void display(char board[ROWS][COLS], int row, int col);
//安防雷
void setboob(char board[ROWS][COLS], int row, int col);
//排查雷
void findboob(char mine[ROWS][COLS], char show[ROWS][COLS], int row, int col);
//计算雷数量
int countboob(char mine[ROWS][COLS], int row, int col);