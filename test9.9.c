#include<stdio.h>
int Fun(int par);

int main(void)
{
    int arg = 1;
    printf("arg = %d\n", arg);
    arg = Fun(arg);
    printf("arg = %d\n", arg);
    return 0;
}

int Fun(int par)
{
    printf("par = %d\n", par);
    par = 2;
    return par;
}
