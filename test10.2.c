#include<stdio.h>
#define N 12
#include <stdio.h>
int main(void)
{
    char name[N];
    printf("Enter your name:");
    scanf("%s", name);
    printf("Hello %s!\n", name);
    scanf("%s", name);  // 读取缓冲区剩下还没读的字符
    printf("Hello %s!\n", name);
    return 0;
}
