#include "snake.h"
#define _CRT_SECURE_NO_WARNINGS

//设置光标的坐标
void SetPos(short x, short y)
{
	COORD pos = { x, y };
	HANDLE hOutput = NULL;
	//获取标准输出的句柄
	hOutput = GetStdHandle(STD_OUTPUT_HANDLE);
	//	设置标准输出上光标的位置为pos
	SetConsoleCursorPosition(hOutput, pos);

}

//蛇类的功能实现
snake::snake()
{
	//5.初始化蛇
	snakehead = NULL;

	Node* cur =NULL;
	int i = 0;
	for (i = 0; i < 3; i++)
	{
		cur = new(Node);
		if (cur == NULL)
		{
			perror("InitSnake error");
			return;
		}
		cur->next = NULL;
		cur->x = POS_X + 2 * i;
		cur->y = POS_Y;
		//头插法
		if (snakehead == NULL)
		{
			snakehead = cur;
		}
		else
		{
			cur->next = snakehead;
			snakehead = cur;
		}
	}
	//打印初始蛇
	cur = snakehead;
	while (cur)
	{
		SetPos(cur->x, cur->y);
		cout << SNAKE_BODY;
		cur = cur->next;
	}
	//设置属性
	dir = RIGHT;
	score = 0;
	food_weight = 10;
	sleep_time = 200;//毫秒
	status = OK;

	//6.创建食物
	CreatFood();
}
snake::~snake()
{
	Node* cur = snakehead;
	while (cur)
	{
		Node* del = cur;
		cur = cur->next;
		delete (del);
	}

}

void snake::CreatFood()//创建食物
{
	int x = 0;
	int y = 0;
again:
	do
	{
		x = rand() % 53 + 2;
		y = rand() % 25 + 1;
	} while (x % 2 != 0);

	Node* cur = snakehead;
	while (cur)
	{
		if (x == cur->x && y == cur->y)
		{
			goto again;
		}
		cur = cur->next;
	}

	//打印食物
	SetPos(x, y);
	cout << FOOD;

	//保存食物节点
	Node* curfood = new(Node);
	curfood->x = x;
	curfood->y = y;
	curfood->next = NULL;
	food = curfood;

}
int snake::NextIsFood(Node* pn)//下一个是否为食物
{
	return (pn->x == food->x && pn->y == food->y);
}
void snake::EatFood(Node* pn)//下一个是食物的情况
{
	//将食物节点头插到蛇
	food->next = snakehead;
	snakehead = food;
	//释放下一个节点
	delete(pn);
	pn = NULL;
	//打印蛇
	Node* cur = snakehead;
	while (cur)
	{
		SetPos(cur->x, cur->y);
		cout << SNAKE_BODY;
		cur = cur->next;
	}
	score += food_weight;
	//重新创建食物
	CreatFood();
}
void snake::NoFood(Node* pn)//下一个不是食物的情况
{
	//将下一个节点头插到蛇
	pn->next = snakehead;
	snakehead = pn;
	Node* cur = snakehead;
	while (cur->next->next)
	{
		SetPos(cur->x, cur->y);
		cout << SNAKE_BODY;
		cur = cur->next;
	}
	SetPos(cur->next->x, cur->next->y);
	cout << "  ";
	delete(cur->next);
	cur->next = NULL;
}
void snake::KillByWall()//检测蛇是否撞墙
{
	if (snakehead->x == 0 || snakehead->x == 56 || snakehead->y == 0 || snakehead->y == 26)
	{
		status = KILL_BY_WALL;
	}
}
void snake::KillBySelf()//检测是否撞自己
{
	Node* cur = snakehead->next;
	while (cur)
	{
		if (cur->x == snakehead->x && cur->y == snakehead->y)
		{
			status = KILL_BY_SELF;
			break;
		}
		cur = cur->next;
	}
}
void snake::SnakeMove()//蛇移动
{
	//创建将到的下一个节点
	Node* pNextNode = new(Node);
	if (pNextNode == NULL)
	{
		perror("new error");
		return;
	}
	switch (dir)
	{
		case UP:
		{
			pNextNode->x = snakehead->x;
			pNextNode->y = snakehead->y - 1;
			break;
		}
		case DOWN:
		{
			pNextNode->x = snakehead->x;
			pNextNode->y = snakehead->y + 1;
			break;
		}
		
		case LEFT:
		{
			pNextNode->x = snakehead->x - 2;
			pNextNode->y = snakehead->y;
			break;
		}
		
		case RIGHT:
		{
			pNextNode->x = snakehead->x + 2;
			pNextNode->y = snakehead->y;
			break;
		}		
	}

	//监测下一个是否为食物
	if (NextIsFood(pNextNode))
	{
		EatFood(pNextNode);
		PlaySound(TEXT("D:\\文档\\(库)\\vs2019\\fic-umbrella-test-2024\\项目\\贪吃蛇\\贪吃蛇\\1.wav"), NULL, SND_FILENAME | SND_ASYNC);
	}
	else
	{
		NoFood(pNextNode);
	}

	//检测蛇是否撞墙
	KillByWall();
	//检测是否撞自己
	KillBySelf();

}
void snake::SnakeGameStart()//游戏开始核心
{
	do
	{
		//打印分数
		SetPos(70, 10);
		cout << "总分数：" << score;
		SetPos(70, 14);
		cout << "当前食物得分：  ";
		SetPos(70, 14);
		cout << "当前食物得分：" << food_weight;
		//检测键盘
		if (KEY_PRESS(VK_UP) && (dir != DOWN))
		{
			dir = UP;
		}
		else if (KEY_PRESS(VK_DOWN) && dir != UP)
		{
			dir = DOWN;
		}
		else if (KEY_PRESS(VK_LEFT) && dir != RIGHT)
		{
			dir = LEFT;
		}
		else if (KEY_PRESS(VK_RIGHT) && dir != LEFT)
		{
			dir = RIGHT;
		}
		else if (KEY_PRESS(VK_SPACE))
		{
			while (1)
			{
				Sleep(200);
				if (KEY_PRESS(VK_SPACE))
				{
					break;
				}
			}
		}
		else if (KEY_PRESS(VK_ESCAPE))
		{
			status = END_NORMAL;
			break;
		}
		else if (KEY_PRESS(VK_F3))
		{
			if (sleep_time >= 80)
			{
				sleep_time -= 30;
				food_weight += 2;//⼀个⻝物分数最⾼是20分
			}
		}
		else if (KEY_PRESS(VK_F4))
		{
			if (sleep_time < 320)
			{
				sleep_time += 30;
				food_weight -= 2;
			}
		}
		SnakeMove();
		Sleep(sleep_time);

	} while (status == OK);
}
void snake::EndCheck()//游戏结束检测
{
	SetPos(19, 15);
	switch (status)
	{
	case END_NORMAL:
		cout << "正常退出游戏。";
		break;
	case KILL_BY_WALL:
		PlaySound(TEXT("D:\\文档\\(库)\\vs2019\\fic-umbrella-test-2024\\项目\\贪吃蛇\\贪吃蛇\\2.wav"), NULL, SND_FILENAME | SND_ASYNC);
		cout << "比纳撞墙了，游戏结束。";
		break;
	case KILL_BY_SELF:
		PlaySound(TEXT("D:\\文档\\(库)\\vs2019\\fic-umbrella-test-2024\\项目\\贪吃蛇\\贪吃蛇\\2.wav"), NULL, SND_FILENAME | SND_ASYNC);
		cout << "比纳撞到自己了，游戏结束。";
		break;
	}
}


//3.打印环境界面
void WelcomeToGame()
{
	//第一幕
	SetPos(35, 2);
	cout << "     ,]]]]]]]]]]]]]]]]]]]`  ,]]]]]]]]]]]].    ";
	SetPos(35, 3);
	cout << "      ,@@@@@@@@@@@@@@@@@^  =@@@@@@@@@@@@@.     ";
	SetPos(35, 4);
	cout << "        \\@@@@@@@@@@@@@@`  /@@@@@@@@@@@@@@.     ";
	SetPos(35, 5);
	cout << "         .[[[[[\\@@@@@@` ./@@@@@/[[\\@@@@@@.     ";
	SetPos(35, 6);
	cout << "             /@@@@@/. ,@@@@@@`  /@@@@@/.       ";
	SetPos(35, 7);
	cout << "           ./@@@@@/. ,@@@@@@` ./@@@@@/         ";
	SetPos(35, 8);
	cout << "          .@@@@@@^  =@@@@@@. .@@@@@@^          ";
	SetPos(35, 9);
	cout << "         ,@@@@@@^  /@@@@@@. ,@@@@@@^           ";
	SetPos(35, 10);
	cout << "        ,@@@@@@` ./@@@@@/. ,@@@@@@`            ";
	SetPos(35, 11);
	cout << "        ,@@@@@`  .\\@@@@^.  ,@@@@@`             ";
	SetPos(35, 12);
	cout << "          ,@@.     .\\@^      ,@@.     ";
	SetPos(40, 18);
	cout << "欢迎来到千年游戏开发部的贪吃蛇小游戏" << endl;
	SetPos(50, 20);
	system("pause");
	system("cls");
	//第二幕
	SetPos(34, 5);
	cout << "为了对抗魔王优香麻麻，真纪帮爱丽丝捉了条比纳。";
	SetPos(40, 7);
	cout << "你能帮爱丽丝喂养比纳去击败优香吗？";
	SetPos(34, 15);
	//wcout.imbue(locale("zh_CN"));
	wprintf(L"使用 ↑ ↓ ← → 来控制蛇的移动，按F3加速，按F4减速。");
	SetPos(47, 17);
	cout << "加速能有更高的分数！";
	SetPos(47, 21);
	system("pause");
	system("cls");
}

//4.绘制地图
void CreatMap()
{
	//上
	int i = 0;
	for (i = 0; i < 29; i++)
	{
		cout << WALL;
	}
	//下
	SetPos(0, 26);
	for (i = 0; i < 29; i++)
	{
		cout << WALL;
	}
	//左
	for (i = 1; i <= 25; i++)
	{
		SetPos(0, i);
		cout << WALL;
	}
	//右
	for (i = 1; i <= 25; i++)
	{
		SetPos(56, i);
		cout << WALL;
	}
	//SetPos(20, 20);
	//system("pause");
}

//初始化
void GameStart()
{
	//1.设置窗口大小
	system("mode con cols=115 lines=30");
	system("title 贪吃蛇");

	//2.光标隐藏
	HANDLE houtput = GetStdHandle(STD_OUTPUT_HANDLE);//获得句柄
	CONSOLE_CURSOR_INFO CursorInfo;
	GetConsoleCursorInfo(houtput, &CursorInfo);//获取控制台光标信息
	CursorInfo.bVisible = false; //隐藏控制台光标
	SetConsoleCursorInfo(houtput, &CursorInfo);//设置控制台光标状态

	//3.打印环境界面及功能介绍
	WelcomeToGame();

	//4.绘制地图
	CreatMap();

	//以下功能已在蛇类构造函数中实现
	//5.初始化蛇
	//6.创建食物
	//7.设置游戏信息
}

//打印帮助信息
void PrintHelpInfo()
{
	SetPos(70, 18);
	cout << "不能碰墙和身体。";
	SetPos(70, 19);
	cout << "使用 ↑ ↓ ← → 来控制蛇的移动。";
	SetPos(70, 20);
	cout << "按F3加速，按F4减速。";
	SetPos(70, 21);
	cout << "按ESC退出游戏，按空格暂停游戏。";
	SetPos(70, 22);
	cout << "暂停游戏后按方向键以继续。";

	SetPos(95, 25);
	cout << "powered by 晚风NEON";
}

//游戏运行
void GameRun(snake& ps)
{
	//打印帮助信息
	PrintHelpInfo();
	//游戏核心
	ps.SnakeGameStart();
}

//结束游戏
void GameEnd(snake& snake_play)
{
	snake_play.EndCheck();
}
