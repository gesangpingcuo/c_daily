#include <stdio.h>

void InputArray(int a[], int n);
void OutputArray(int a[], int n);

int main(void)
{
    int a[5];
    printf("Input five numbers:");
    InputArray(a, 5);
    OutputArray(a, 5);
    return 0;
}

void InputArray(int a[], int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
}

void OutputArray(int a[], int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        printf("%4d", a[i]);
    }
    printf("\n");
}

