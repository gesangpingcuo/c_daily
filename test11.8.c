#include <stdio.h>

void InputArray(int *pa, int n);
void OutputArray(int *pa, int n);

int main(void)
{
    int a[5];
    int *p = a;
    printf("Input five numbers:");
    InputArray(p, 5);
    OutputArray(p, 5);
    return 0;
}

void InputArray(int *pa, int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        scanf("%d", pa);
        pa++;
    }
}

void OutputArray(int *pa, int n)
{
    int i;
    pa = pa - n;
    for (i = 0; i < n; i++)
    {
        printf("%4d", *pa);
        pa++;
    }
    printf("\n");
}

