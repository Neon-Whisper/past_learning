#define _CRT_SECURE_NO_WARNINGS
#include "game.h"

//��ʼ������
void  init_board(char board[ROW][COL], int row, int col)
{
	int i = 0;
	int j = 0;
	for (i = 0; i < row; i++)
	{
		for (j = 0; j < col; j++)
		{
			board[i][j] = ' ';
		}
	}
}

//չʾ���� ��һ��
//void display_board(char board[ROW][COL], int row, int col)
//{
//	int i = 0;
//	for (i = 0; i < row; i++)
//	{
//		printf(" %c | %c | %c \n", board[i][0], board[i][1], board[i][2]);
//		if (i == row - 1)
//		{
//			break;
//		}
//		printf("---|---|---\n");
//	}
//}

//չʾ���� �ڶ���
void display_board(char board[ROW][COL], int row, int col)
{
	int i = 0;
	for (i = 0; i < row; i++)
	{
		int j = 0;
		for (j = 0; j < col; j++)
		{
			printf (" %c ", board[i][j]);
			if (j == col - 1)
			{
				break;
			}
				printf("|");
		}
		printf("\n");
		if (i < row - 1)
		{
			for (j = 0; j < col; j++)
			{
				printf("---");
				if (j < col - 1)
				{
					printf("|");
				}
			}
			printf("\n");
		}
	}
}

//�������
void player_move(char board[ROW][COL], int row, int col)
{
	int x = 0;
	int y = 0;
	printf("�������\n");
	while (1)
	{
	    printf("��������:");
		scanf("%d %d", &x, &y);
		if (x >= 1 && x <= ROW && y >= 1 && y <= COL)
		{
			if (board[x - 1][y - 1] == ' ')
			{
				board[x - 1][y - 1] = '*';
				break;
			}
			else
			{
				printf("�������ѱ�ռ��\n");
			}
		}
		else
		{
			printf("�������!\n");
		}
	}
}

////�������� ��һ��
//void computer_move(char board[ROW][COL], int row, int col)
//{
//	int x = 0;
//	int y = 0;
//	printf("��������\n");
//	while (1)
//	{
//	    x = rand() % row;//0-2
//	    y = rand() % col;//0-2
//		if (board[x][y] == ' ')
//		{
//			board[x][y] = '#';
//			break;
//		}
//	}
//}

//�������� �ڶ���
void computer_move(char board[ROW][COL], int row, int col)
{
	int x = 0;
	int y = 0;
	printf("��������\n");
	while (1)
	{
		x = rand() % row;//0-2
		y = rand() % col;//0-2
		int i = 0;
		int j = 0;
		int count1 = 0;
		int count2 = 0;
		int a = 0;
		int b = 0;
		//�ж��м��λ��
		if (board[1][1] == ' ')
		{
			board[1][1] = '#';
			break;
		}
		//�ж�б����
		for (i = 0, j = 0; i < row, j < col; i++, j++)
		{
			if (board[i][j] == '*')
			{
				count1++;
			}
			else if (board[i][j] == '#')
			{
				count2++;
			}
			else
			{
				a = i;
				b = j;
			}
		}
		if ((count1 == row - 1 || count2 == row - 1) && (count1 + count2) != row)
		{
			board[a][b] = '#';
			goto end;
		}
		//�ж�б����
		for (i = 0, j = col - 1, count1 = 0, count2 = 0; i < row, j >= 0; i++, j--)
		{
			if (board[i][j] == '*')
			{
				count1++;
			}
			else if (board[i][j] == '#')
			{
				count2++;
			}
			else
			{
				a = i;
				b = j;
			}
		}
		if ((count1 == row - 1 || count2 == row - 1) && (count1 + count2) != row)
		{
			board[a][b] = '#';
			goto end;
		}
		//�ж���
		for (i = 0,count1 =0,count2 =0; i < row; i++)
		{
			for (j = 0; j < col; j++)
			{
				if (board[i][j] == '*')
				{
					count1++;
				}
				else if (board[i][j] == '#')
				{
					count2++;
				}
				else
				{
					a = i;
					b = j;
				}
			}
			if ((count1 == row - 1 || count2 == row - 1) && (count1 + count2) != row)
			{
				board[a][b] = '#';
				goto end;
			}
		}
		//�ж���
		for (j = 0,count1 = 0,count2 = 0; j < col; j++)
		{
			for (i = 0; i < row; i++)
			{
				if (board[i][j] == '*')
				{
					count1++;

				}
				else if (board[i][j] == '#')
				{
					count2++;
				}
				else
				{
					a = i;
					b = j;
				}
			}
			if ((count1 == row - 1 || count2 == row - 1) && (count1 + count2) != row)
			{
				board[a][b] = '#';
				goto end;
			}
		}
		if (board[x][y] == ' ')
		{
			board[x][y] = '#';
		end:
			break;
		}
	}
}

////�ж���Ӯ ��һ�� ��Ч
//char judge(char board[ROW][COL], int row, int col)
//{
//	//�ж���
//	int i = 0;
//	for (i = 0; i < row; i++)
//	{
//		int j = 0;
//		for (j = 0; j < col-1; j++)
//		{
//			if (board[i][j] != board[i][j + 1] || board[i][j] == ' ')
//			{
//				break;
//			}
//			return board[i][j];
//		}
//	}
//	//�ж���
//	int a = 0;
//	for (a = 0; a < col; a++)
//	{
//		int j = 0;
//		for (j = 0; j < row - 1; j++)
//		{
//			if (board[j][a] != board[j][a + 1] || board[j][a] == ' ')
//			{
//				break;
//			}
//			return board[j][a];
//		}
//	}
//	//�ж϶Խ�
//	int x = 0;
//	for (x = 0; x < row-1; x++)
//	{
//		if (board[x][x] != board[x + 1][x + 1] || board[x][x] == ' ')
//		{
//			break;
//		}
//		return board[x][x];
//	}
//	int y = 0;
//	for (y = row-1; y>0; y--)
//	{
//		if (board[y][y] != board[y - 1][y - 1] || board[y][y] == ' ')
//		{
//			break;
//		}
//		return board[y][y];
//	}
//	//����Ӯ�����Ƿ�Ϊƽ��
//	if (isfull(board, ROW, COL))//�����Ƿ���
//	{
//		return 'e';
//	}
//	else
//	{
//		return 'c';
//	}
//}

//�ж���Ӯ �ڶ���
char judge(char board[ROW][COL], int row, int col)
{
	//�ж���
	int i = 0;
	for (i = 0; i < row; i++)
	{
		if (board[i][0] == board[i][1] && board[i][1] == board[i][2] && board[i][0] != ' ')
		{
			return board[i][0];
		}

	}
	//�ж���
	int a = 0;
	for (a = 0; a < col; a++)
	{
		if (board[0][a] == board[1][a] && board[1][a] == board[2][a] && board[0][a] != ' ')
		{
			return board[0][a];
		}
	}
	//�ж϶Խ�
	if (board[0][0] == board[1][1] && board[1][1] == board[2][2] && board[0][0] != ' ')
	{
		return board[0][0];
	}
	if (board[0][2] == board[1][1] && board[1][1] == board[2][0] && board[0][2] != ' ')
	{
		return board[0][2];
	}
	//����Ӯ�����Ƿ�Ϊƽ��
	if (isfull(board, ROW, COL))//�����Ƿ���
	{
		return 'e';
	}
	else
	{
		return 'c';
	}
}

//�����Ƿ���
int isfull(char board[ROW][COL], int row, int col)
{
	int i = 0;
	for (i = 0; i < row; i++)
	{
		int j = 0;
		for (j = 0; j < col; j++)
		{
			if (board[i][j] == ' ')
			{
				return 0;
			}
		}
	}
	return 1;
}

//���չʾ
void show(char ret)
{
	if (ret == '*')
	{
		printf("���ʤ����\n");
	}
	else if (ret == '#')
	{
		printf("����ʤ����\n");
	}
	else if (ret == 'e')
	{
		printf("ƽ�֣�\n");
	}
}

//ѡ���Ⱥ���
int isfirst()
{
	int a = 0;
	printf("����ѡ1������ѡ2\n");
	printf("��ѡ��:");
	while (1)
	{
	    scanf("%d", &a);
	    if (a == 1)
	    {
		    return 1;
	    }
	    else if (a == 2)
	    {
	    	return  -1;
    	}
	    else
	    {
		    printf("ѡ�����������ѡ��");
	    }
	}
}