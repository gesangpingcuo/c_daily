
#include <stdio.h>

int main(void)
{
    int level, op;
    int ret;

    printf("请输入用户等级(1管理员/2普通/3访客) 和操作编号(1读/2写/3删):\n");
    ret = scanf("%d %d", &level, &op);

    if(ret != 2){
        printf("拒绝：输入非法\n");
        return 0;
    }

    switch(level)
    {
        case 1: //管理员
            if(op >=1 && op <=3){
                printf("允许\n");
            }else{
                printf("拒绝：操作编号非法\n");
            }
            break;
        case 2: //普通用户
            if(op==1||op==2){
                printf("允许\n");
            }else if(op==3){
                printf("拒绝\n");
            }else{
                printf("拒绝：操作编号非法\n");
            }
            break;
        case 3: //访客
            if(op==1){
                printf("允许\n");
            }else if(op==2||op==3){
                printf("拒绝\n");
            }else{
                printf("拒绝：操作编号非法\n");
            }
            break;
        default: //等级不是1、2、3
            printf("拒绝：用户等级非法\n");
            break;
    }
    return 0;
}
