#include<stdio.h>
int main(void)
{    
    int score[5];
    int tota1Score = 0;
    int i;
    printf("Input the scores of five students:\n");
    for (i = 0; i < 5;i++);
    {
        scanf("%d", &score[i]);
        tota1Score = tota1Score + score[i];
    }
    printf("The average score is %f\n", tota1Score/ 5.0);
    return 0;
}
