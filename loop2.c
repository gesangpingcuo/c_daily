include <stdio.h>
int main(void)
{
double score, sum=0;
int count = 0;
printf("请输入分数，输入负数结束：\n");
while(1)
{
scanf("%lf", &score);
if(score < 0) break;
sum += score;
count++;
}
if(count==0)
{
printf("没有有效成绩＼n");
}
else
{
printf("平均分＝%.2f\n", sum / count);
}
return 0;
}
