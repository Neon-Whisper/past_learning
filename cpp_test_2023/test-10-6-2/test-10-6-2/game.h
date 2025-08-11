#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<time.h>
#include<stdlib.h>

#define ROW 3
#define COL 3

//初始化棋盘
void init_board(char board[ROW][COL], int row, int col);
//展示棋盘
void display_board(char board[ROW][COL], int row, int col);
//玩家下棋
void player_move(char board[ROW][COL], int row, int col);
//电脑下棋
void computer_move(char board[ROW][COL], int row, int col);
//判断输赢
//玩家赢-*
//电脑赢-#
//平局-e
//继续-c
char judge(char board[ROW][COL], int row, int col);
//结果展示
void show(char ret);
//棋盘是否满
int isfull(char board[ROW][COL], int row, int col);
//选择先后手
int isfirst();