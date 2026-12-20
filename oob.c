#include <stdio.h>

#include <stdlib.h>

int main(void){

    int *p = malloc(5 * sizeof(int));

    p[5] = 99; // 只有 0~4，p[5] 越界

    free(p);

    p = NULL;

    return 0;

}

