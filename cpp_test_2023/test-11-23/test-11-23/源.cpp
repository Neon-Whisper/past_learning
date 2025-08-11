#define _CRT_SECURE_NO_WARNINGS

//BC41 你是天才吗？
#include <stdio.h>
int main()
{
    int n = 0;
    scanf("%d", &n);
    if (n >= 140)
    {
        printf("Genius");
    }
    return 0;
}

//BC49 判断两个数的大小关系
#include <stdio.h>
int main()
{
    int a = 0;
    int b = 0;
    while (scanf("%d %d", &a, &b) != EOF)
    {
        if (a > b)
        {
            printf("%d>%d\n", a, b);
        }
        else if (a < b)
        {
            printf("%d<%d\n", a, b);
        }
        else
        {
            printf("%d=%d\n", a, b);
        }
    }
    return 0;
}

//BC83 被5整除问题
#include <stdio.h>
int main()
{
    int a = 0;
    while (scanf("%d", &a) != EOF)
    {
        if (a % 5 == 0)
        {
            printf("YES");
        }
        else {
            {
                printf("NO");
            }
        }
    }
    return 0;
}

//BC56 线段图案
#include <stdio.h>
int main()
{
    int n = 0;
    while (scanf("%d", &n) != EOF)
    {
        int i = 0;
        for (i = 0; i < n; i++)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}