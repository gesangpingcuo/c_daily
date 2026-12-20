#include <stdio.h>

#include <stdlib.h>

int main(void){

    int *p = malloc(5 * sizeof(int));

    p[0] = 100; // 先使用

    free(p);

    p = NULL;

    return 0;

}

