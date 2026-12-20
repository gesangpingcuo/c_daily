#include <stdio.h>
int main (void) {
    int n;
    printf("请输入n:");
    scanf ("%d", &n);
    int cnt=0;
    for (int i=1;i<=n;i++) {
      if (i%3==0) {
          cnt++;
      }
    }
    printf ("1~%d中3的倍数个数：%d\n",n,cnt);
    return 0;
}

