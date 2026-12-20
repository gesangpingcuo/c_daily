#include <stdio.h>
int main(){
    int arr[] = {11,22,33,44};
    int *p = arr;
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i = 0; i < n; i++){
        printf("arr[%d] 地址：%p 值：%d\n",
               i, p + i, *(p + i));
    }
    return 0;
}
