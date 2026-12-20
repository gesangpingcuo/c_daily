#include<stdio.h>
#define N 40

int ReadScore(int score[]);
int FindMax(int score[], int n);

int main(void)
{
    int score[N], max, n;
    n = ReadScore(score);
    printf("Total students are %d\n", n);
    max = FindMax(score, n);
    printf("The highest score is %d\n", max);
    return 0;
}

// 读成绩，负数结束
int ReadScore(int score[])
{
    int i = -1;
    do{
        i++;
        printf("Input score:");
        scanf("%d", &score[i]);
    }while(score[i] >= 0);
    return i;
}

// 找最大值！
int FindMax(int score[], int n)
{
    int max, i;
    max = score[0]; // 先拿第一个当冠军
    for(i = 1; i < n; i++)
    {
        if(score[i] > max)
        {
            max = score[i]; // 新冠军诞生！
        }
    }
    return max;
}
