#include<stdio.h>
void set(int* q)
{
    *q=99;
}
int main()
{
    int x=0;
    set(&x);
    printf("x=%d\n",x);
    return 0;
}
