#include<stdio.h>
long Fib(int n);
int main(void)
{
    int n, i, x;
    printf("Input n:");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        x = Fib(i);        // 调用递归函数 Fib() 计算 Fibonacci 数列的第i项
        printf("Fib(%d) = %d\n", i, x);
    }
    return 0;
}
// 函数功能:用递归法计算 Fibonacci 数列中的第 n 项的值
long Fib(int n)
{
    if (n == 1)
        return 1;        // 基线情况
    else if (n == 2)
        return 1;        // 基线情况
    else
        return (Fib(n-1) + Fib(n-2));  // 一般情况
}
