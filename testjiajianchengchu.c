#include<stdio.h>
int main()
{
    int a,b;
    printf("请输入第一个数字:");
    scanf("%d",&a);
    printf("请输入第二个数字:");
    scanf("%d",&b);
    printf("a + b = %d\n",a + b);
    printf("a - b = %d\n",a - b);
    printf("a * b = %d\n",a * b);
    printf("a / b = %d\n",a / b);
    printf("余数 = %d\n",a % b);
    return 0;
}
