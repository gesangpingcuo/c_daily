#include <stdio.h>
#include <string.h>
#define MAX_LEN 10
#define N 150
void SortString(char str[][MAX_LEN], int n);
int main(void)
{
    int i, n;
    char name[N][MAX_LEN];
    printf("How many countries?");
    scanf("%d", &n);
    getchar();
    printf("Input their names:\n");
    for (i = 0; i < n; i++)
    {
        fgets(name[i],MAX_LEN,stdin);
    }
    SortString(name, n);
    printf("Sorted results:\n");
    for (i = 0; i < n; i++)
    {
        puts(name[i]);
    }
    return 0;
}

// 书上配套的字符串交换排序函数
void SortString(char str[][MAX_LEN], int n)
{
    int i, j;
    char temp[MAX_LEN];
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - 1 - i; j++)
        {
            if (strcmp(str[j], str[j+1]) > 0)
            {
                strcpy(temp, str[j]);
                strcpy(str[j], str[j+1]);
                strcpy(str[j+1], temp);
            }
        }
    }
}
