#include<stdio.h>
#define N 40

int ReadScore(int score[]);
void DataSort(int score[], int n);
void PrintScore(int score[], int n);

int main(void)
{
    int score[N], n;
    n = ReadScore(score);
    printf("Total students are %d\n", n);
    DataSort(score, n);
    printf("Sorted scores:");
    PrintScore(score, n);
    return 0;
}

// 哨兵读成绩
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

// 选择排序：从大→小
void DataSort(int score[], int n)
{
    int i, j, temp;
    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (score[j] > score[i])
            {
                // 交换
                temp = score[j];
                score[j] = score[i];
                score[i] = temp;
            }
        }
    }
}

// 打印数组
void PrintScore(int score[], int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        printf("%4d", score[i]);
    }
    printf("\n");
}
