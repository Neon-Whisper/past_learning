#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<stdlib.h>//调用rand,srand
#include<time.h>//调用time

void game()//游戏功能实现
{
	int cai = rand()%100+1;
	int guess = 0;	
	int time = 0;
	printf("%d\n",cai);
	//for (time = 1;; time++)
	//{	
	//    scanf("%d", &guess);
	//	if (guess > cai)
	//	{	
	//		printf("猜大了\n");	
	//	}
	//	else if (guess < cai)
	//	{
	//		printf("猜小了\n");
	//	}
	//	else
	//	{
	//		printf("你猜对了！！！！\n");
	//        printf("你一共试了%d次\n",time);
 //           break;
	//	}
	//}		
}
void menu()//菜单
{
	printf("1.开始\n");
	printf("0.退出\n");
}
int main()//猜数字
{
	srand((unsigned int) time (NULL));// 用时间戳搞随机值
	int in = 0;
	do
	{
      menu();
	  printf("请选择:");
	  scanf("%d", &in);
	  switch (in)
	  {
	   case 1:
		   game();
		   break;
	   case 0:
		   printf("退出游戏\n");
		   break;
	   default :
		   printf("选择错误\n");
		   break;
	  }
	} while (in);
	return 0;
}