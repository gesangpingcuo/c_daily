#include <stdio.h>
int main(void)
{
    char name[8];
    printf("请输入名字：");
    scanf("%7s", name);
    printf("你输入：%s\n", name);
    return 0;
}
