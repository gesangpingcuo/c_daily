#include <stdio.h>
#define N 4000   // 题目场景：最多4000名学生成绩

int main(void)
{
    int score[N];
    int n;       // 实际有效数据个数
    int i, j;
    int sum, max, min, target, pos;
    double avg;

    // ========== 1.数组读入 ==========
    printf("请输入学生人数：");
    scanf("%d", &n);
    // 边界检查：防止越界
    if(n <= 0 || n > N)
    {
        printf("人数超出合法范围！\n");
        return 1;
    }
    printf("请依次输入%d个成绩：\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &score[i]);
    }

    // ========== 2.统计：总和、平均值、最大值、最小值 ==========
    sum = 0;
    max = score[0];
    min = score[0];
    for(i = 0; i < n; i++)
    {
        sum += score[i];
        if(score[i] > max) max = score[i];
        if(score[i] < min) min = score[i];
    }
    avg = (double)sum / n;
    printf("\n=====统计结果=====\n");
    printf("总分：%d\n", sum);
    printf("平均分：%.2f\n", avg);
    printf("最高分：%d\n", max);
    printf("最低分：%d\n", min);

    // ========== 3.顺序查找 ==========
    printf("\n请输入要查找的分数：");
    scanf("%d", &target);
    pos = -1;
    for(i = 0; i < n; i++)
    {
        if(score[i] == target)
        {
            pos = i;
            break;
        }
    }
    if(pos != -1)
        printf("找到，下标位置：%d\n", pos);
    else
        printf("未找到该分数\n");

    // ========== 4.冒泡排序（升序） ==========
    int temp;
    for(i = 0; i < n - 1; i++)
    {
        for(j = 0; j < n - 1 - i; j++)
        {
            if(score[j] > score[j+1])
            {
                temp = score[j];
                score[j] = score[j+1];
                score[j+1] = temp;
            }
        }
    }
    printf("\n冒泡排序后：");
    for(i = 0; i < n; i++)
    {
        printf("%d ", score[i]);
    }
    printf("\n");

    // ========== 5.选择排序（升序，单独演示，也可以单独运行） ==========
    // 先重新读入一遍数据或者复制数组，这里简化演示

    for(i = 0; i < n - 1; i++)
    {
        int min_idx = i;
        for(j = i+1; j < n; j++)
        {
            if(score[j] < score[min_idx])
                min_idx = j;
        }
        temp = score[i];
        score[i] = score[min_idx];
        score[min_idx] = temp;
    }
    printf("选择排序后：");
    for(i=0;i<n;i++) printf("%d ",score[i]);
    

    return 0;
}

