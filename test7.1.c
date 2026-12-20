#include<stdio.h>

long Fact(int n)
{
    long s = 1;
    int i;
    for(i = 1; i <= n; i++)
    {
        s = s * i;
    }
    return s;
}

int main(void)
{
    int m;
    long ret;
    printf("Input m: ");
    scanf("%d", &m);
    ret = Fact(m);    // 调用函数Fact()，并将函数的返回值存入ret
    printf("%d! = %ld\n", m, ret);
    return 0;
}
