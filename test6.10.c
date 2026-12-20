#include <stdlib.h>
#include <stdio.h>
int main(void)
{
    int  magic, guess, counter = 0;
    unsigned int seed;
    printf("Please enter seed:");
    scanf("%u", &seed);
    srand(seed);
    magic = rand() % 100 + 1;
    do{
       printf("Please guess a magic number:");
       scanf("%d", &guess);
       counter++;
       if (guess > magic)
           printf("Wrong! Too big!\n");
       else if (guess < magic)
           printf("Wrong! Too small!\n");
       else
           printf("Right!\n");
    }while (guess != magic);
    printf("counter = %d\n", counter);
    return 0;
    }
