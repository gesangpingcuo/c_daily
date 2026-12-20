#include<stdio.h>
#define N 12
int main(void)
{
    char name[N];
    char *ptr = "\"Hello\", I said to";
    printf("Enter your name:");
    fgets(name, sizeof(name), stdin);
    printf("%s %s.\n", ptr, name);
    return 0;
}
