#include <stdio.h>
int main(){
    int val;
    int *p = &val;
    *p = 100;
    printf("val = %d\n", val);
    return 0;
}
