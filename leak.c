#include <stdio.h>

#include <stdlib.h>

int main(void){

    int *p = malloc(5 * sizeof(int));

    p[0] = 10;

    // 缺少 free(p);

    return 0;

}

