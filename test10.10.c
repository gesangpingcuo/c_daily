#include <stdio.h>
#define N 80
char *MyStrcat(char *dstStr, char *srcStr);
int main(void)
{
    char first[2 * N];
    char second[N];
    printf("Input the first string:");
    fgets(first, 2 * N, stdin);
    printf("Input the second string:");
    fgets(second, N, stdin);
    printf("The result is: %s\n", MyStrcat(first, second));
    return 0;
}

char *MyStrcat(char *dstStr, char *srcStr)
{
    char *pStr = dstStr;
    while (*dstStr != '\0')
    {
        dstStr++;
    }
    for (; *srcStr != '\0'; dstStr++, srcStr++)
    {
        *dstStr = *srcStr;
    }
    *dstStr = '\0';
    return pStr;
}
