
#include <stdio.h>
int main()
{
    int a, b, r;
    printf("请输入两个正整数：");
    scanf("%d%d", &a, &b);

    while (1)
    {
        r = a % b;
        if (r == 0)
        {
            break;
        }
        a = b;
        b = r;
    }
    printf("最大公约数 = %d\n", b);
    return 0;
}
