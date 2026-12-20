#include <stdio.h>
int main(void){
    int n;
    printf("输入学生人数：");
    scanf("%d", &n);
    if(n<=0){
        printf("人数不合法\n");
        return 0;
    }
    int sum=0,score;
    for(int i=0;i<n;i++){
        scanf("%d",&score);
        sum += score;
    }
    double avg = 1.0*sum / n;
    printf("平均分=%.2f\n",avg);
    return 0;
}
