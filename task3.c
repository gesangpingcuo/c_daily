#include <stdio.h>
int main(void){
    int a[4]={10,20,30,40};
    int n=4;
    //故意写错 i <= n 制造数组越界bug
    for(int i=0;i<=n;i++){
        printf("%d ", a[i]);
    }
    return 0;
}
