#include<stdio.h>
int main()
{
    int n,a,b,c,res;
    printf("Please enter a positive integer:");
    scanf("%d",&n);
    a=n/100;
    b=(n/10)%10;
    c=n%10;
    res=c*100+b*10+a;
    printf("%d-->%d\n",n,res);
    return 0;
}
