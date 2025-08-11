#pragma once
#include<iostream>
#include<locale.h>
#include<Windows.h>
#include<stdlib.h>
#include<time.h>
#include<Mmsystem.h>
#pragma comment(lib,"winmm.lib")
#define POS_X 24
#define POS_Y 5
#define WALL "■"
#define SNAKE_BODY "●"
#define FOOD "★"
#define KEY_PRESS(vk) ((GetAsyncKeyState(vk)&1)?1:0)

using namespace std;

//蛇类
class snake
{
	//蛇节点
	struct Node
	{
		//坐标
		int x;
		int y;
		//下一个节点
		Node* next;
	};

	//蛇的方向
	enum dirction
	{
		UP = 1,
		DOWN,
		LEFT,
		RIGHT
	};

	//蛇的状态
	enum game_status
	{
		OK,//正常
		KILL_BY_WALL,//撞墙
		KILL_BY_SELF,//撞到自己
		END_NORMAL//正常退出
	};

public:
	//值
	Node* snakehead;//头节点
	Node* food;//食物
	dirction dir;//方向
	game_status status;//游戏
	int food_weight;//每个食物得分
	int score;//得分
	int sleep_time;//休息速度

	//函数
	snake();
	~snake();
	void CreatFood();//创建食物
	void SnakeGameStart();//游戏开始核心
	void SnakeMove();//蛇移动
	int NextIsFood(Node* pn);//下一个是否为食物
	void EatFood(Node* pn);//下一个是食物的情况
	void NoFood(Node* pn);//下一个不是食物的情况
	void KillByWall();//检测蛇是否撞墙
	void KillBySelf();//检测是否撞自己
	void EndCheck();//游戏结束检测
};

//设置光标的坐标
void SetPos(short x, short y);
//初始化
void GameStart();
//3.打印环境界面及功能介绍
void WelcomeToGame();
//4.绘制地图
void CreatMap();
//游戏开始
void GameRun(snake& ps);
//结束游戏
void GameEnd(snake& snake_play);
