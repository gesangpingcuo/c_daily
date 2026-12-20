#include <stdio.h>

int MyStrlen(char str[]);
int main(void)
{
    char a[80];
    printf("Input a string:");
    fgets(a, 80, stdin);
    printf("The length of the string is: %u\n", MyStrlen(a));
    return 0;
}

int MyStrlen(char str[])
{
    int i = 0;
    while (str[i] != '\0')
    {
        i++;
    }
    return i;
}
