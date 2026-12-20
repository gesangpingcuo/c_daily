#include<stdio.h>
int main(void){
    for(int num=100;num<=999;num++){
        int hun = num/100;
        int ten = (num/10)%10;
        int ge = num%10;
        if(num == hun*hun*hun + ten*ten*ten + ge*ge*ge){
            printf("%d ",num);
        }
    }
    printf("\n");
    return 0;
}
