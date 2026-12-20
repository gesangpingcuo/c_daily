#include<stdio.h>
int main(void)
{
int n, i, cnt = 0;
printf("请输入n: ");
scanf("%d", &n);
if(n<1)
{
printf("n不能小于1\n");
return 0;
}
for(i=1;i<=n;i++)
{
if(i%3==0)
{
cnt++;
}
}
printf("1~%d中3的倍数一共有：%d个＼n",
n, cnt);
return 0;
}
