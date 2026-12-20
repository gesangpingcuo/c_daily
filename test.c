#include<stdio.h>
#include<math.h>
int main()
{
  int n;
  double t;
  scanf("%lf%d",&t,&n);
  double a=100*pow(1+t,n);
  double b=100/pow(1+t,n);
  printf("%.4f\n",a);
    printf("%.4f\n",b);
  return 0;
}
