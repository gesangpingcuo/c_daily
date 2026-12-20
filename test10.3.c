#include<stdio.h>
#define N 12
int main(void)
{
    char name[N];
    char *ptrName = name;
    printf("Enter your name:");
    fgets(ptrName,N,stdin);
    printf("Hello %s!\n", ptrName);
    return 0;
}
