#include <stdio.h>
#define ROW 4
#define COL 6

int main(void)
{
    float score[ROW][COL];  // 二维数组，4行6列存成绩
    int i,j;
    float sum;

    // ==========第一步：循环输入所有成绩==========
    printf("请输入4名学生、6门课程成绩:\n");
    // i 代表学生（行），一共4个学生 i从0~3
    for(i = 0; i < ROW; i++)
    {
        // j 代表科目（列），每个学生6门课 j从0~5
        for(j = 0; j < COL; j++)
        {
            scanf("%f", &score[i][j]);
        }
    }

    // ==========第二步：求【每个学生的平均分】按行求和==========
    printf("\n=====每个学生平均分=====\n");
    for(i = 0; i < ROW; i++)
    {
        sum = 0;   // 每个学生开始前，总和清零！非常关键
        for(j = 0; j < COL; j++)
        {
            sum = sum + score[i][j]; // 把同一个学生6科成绩累加
        }
        // 平均分 = 总分 / 科目数量COL
        printf("学生%d平均分：%.2f\n", i+1, sum / COL);
    }

    // ==========第三步：求【每门课的平均分】按列求和==========
    printf("\n=====每门课程平均分=====\n");
    for(j = 0; j < COL; j++)
    {
        sum = 0;   // 每一门课开始前，总和清零
        for(i = 0; i < ROW; i++)
        {
            sum = sum + score[i][j]; // 同一科目，4个学生成绩累加
        }
        // 平均分 = 总分 / 学生数量ROW
        printf("课程%d平均分：%.2f\n", j+1, sum / ROW);
    }

    return 0;
}

