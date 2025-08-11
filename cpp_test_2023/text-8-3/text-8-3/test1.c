#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>;

//int main()
//{
//	int a = 10;
//	printf("%p", &a);
//	int * pa = &a;
//	char ch = 'w';
//	char* pc = &ch ;
//	return 0;
//}

//int main()
//{
//	int* pa = &pa;
//	return 0;
//}

//int main ()
//{
//	int a = 10;
//	int * pa = &a;
//	*pa = 20;
//	printf("%d\n", a);
//	return 0;
//}

//int main()
//{
//	printf("%d", sizeof(int*));
//	return 0;
//}

struct stu
{
	char name[20];
	int age;
	double score;
};
struct book
{
	char name[20];
	float price;
	char id[30];
};
int main()
{
	struct stu s = { "ÕÅÈý", 22, 99.9 };
	
	printf("1: %s %d %lf\n", s.name, s.age, s.score);
	
	struct stu* ps = &s;
	printf("2: %s %d %lf\n", (*ps).name, (*ps).age, (*ps).score);
	
	printf("3: %s %d %lf", ps->name,ps->age,ps->score);
	return 0;
}