#include <stdio.h>

int main(void)
{
    int i, sum;
    // for循环求1~100和
    sum = 0;
    for(i = 1; i <= 100000000; i++)
    {
        sum = sum + i;
    }
    printf("for 1-100 sum = %d\n", sum);

    // while循环求1~100和
    sum = 0;
    i = 1;
    while(i <= 100000000)
    {
        sum = sum + i;
        i++;
    }
    printf("while 1-100 sum = %d\n", sum);

    // do while循环求1~100和
    sum = 0;
    i = 1;
    do
    {
        sum = sum + i;
        i++;
    }while(i <= 100000000);
    printf("do-while 1-100 sum = %d\n", sum);
    return 0;
}

