#define _CRT_SECURE_NO_WARNINGS
#include "game.h"

//��ӡ�˵�
void menu()
{
	printf("***************\n");
	printf("****1.��ʼ*****\n");
	printf("****0.�˳�*****\n");
	printf("***************\n");
}

//��Ϸ����
void game()
{
	int x = isfirst();//ѡ���Ⱥ���
	char ret = 0;
	char board[ROW][COL] = { 0 };
	init_board(board,ROW,COL);//��ʼ������
	display_board(board,ROW,COL);//չʾ����
	printf("���Ϊ*������Ϊ#\n");
	while (1)
	{
		if (x > 0)
		{
			player_move(board, ROW, COL);//�������
	    	display_board(board, ROW, COL);//չʾ����
	    	ret = judge(board, ROW, COL);//�ж���Ӯ
	    	if (ret != 'c')
	    	{
	    		break;
	     	}
			x = -x;
		}
		else
		{
			computer_move(board, ROW, COL);//��������
	    	display_board(board, ROW, COL);//չʾ����
	    	ret = judge(board, ROW, COL);//�ж���Ӯ
	    	if (ret != 'c')
	    	{
	    		break;
	    	}
			x = -x;
		}
	}
	show(ret);//���չʾ
}

//������
int main()
{
	srand((unsigned int)time(NULL));//����������������        *���ɻ�*

	int input = 0;
	do
	{
		menu();
		printf("��ѡ��:");
		scanf("%d", &input);
		switch (input)
		{
		case 1:
			game();
			break;
		case 0:
			printf("�ر�\n");
			break;
		default:
			printf("�������\n");
			break;
		}
	} while(input);
	return 0;
}