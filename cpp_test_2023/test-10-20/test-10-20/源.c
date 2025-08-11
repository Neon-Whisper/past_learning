#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>

//error
void set_stu(struct stu* ps)
{
	strcpy((*ps).name, "zhangsan");
	(*ps).age = 20;
	(*ps).score = 100.0;
}
void printf_stu(struct stu ss)
{
	printf("%s %d %lf", ss.name, ss.age, ss.score);
}
int main()
{
	struct stu s = { 0 };
	set_stu(s);
	print_stu(s);
	return 0;
}