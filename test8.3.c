#include<stdio.h>
int main (void)
{
    int a = 1, c = 2, b[5] = {0}, i;
    printf("%p, %p, %p\n", b, &c, &a);
    // b 数组只有 5 个元素！下标：0,1,2,3,4
    // 但是循环：i 从 0 ~ 8！！

    for (i = 0; i <= 8; i++)
    {
        b[i] = i;
        printf("%d ", b[i]);
    }

    printf("\nc = %d, a = %d, i = %d\n", c, a, i);
    return 0;
}
