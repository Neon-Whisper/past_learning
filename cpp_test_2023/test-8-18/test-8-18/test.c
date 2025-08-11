#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>

//int main()//字符移动
//{
//	char arr1[] = "welcome to neon!";
//	char arr2[] = "################";
//	int l = 0;
//	int r = 15;
//	for (l = 0, r = 15; l <= r; l++, r--)
//	{
//		arr2[l] = arr1[l];
//		arr2[r] = arr1[r];
//		printf("%s\n", arr2);
//	}
//	return 0;
//}

int main()//模拟用户登录
{
	int in = 0;
	int time = 0;
	int password = 4518;
	for (time = 1; time > 0;time++ )
	{
		 if (time == 4)
		 {
		 printf("错误次数过多!\n");
		 break;
		 }
		 printf("请输入密码以登录:\n");
         scanf("%d", &in);
         if (in == password)
		 {
			printf("登录成功\n");
			break;
		 }
		 else
		 {
			printf("密码错误\n");
		 }
	}
	return 0;
}