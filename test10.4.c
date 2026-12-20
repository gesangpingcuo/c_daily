
#include<stdio.h>
#define N 12
int main(void)
{
    char name[N];
    printf("Enter your name:");
    fgets(name, sizeof(name), stdin);
    printf("Hello %s!\n", name);
    return 0;
}
