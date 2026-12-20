#include <stdio.h>
#include <string.h>

struct Student
{
    int id;
    char name[20];
    float score;
};

int main(void)
{
    struct Student s1, s2;

    s1.id = 1001;
    strcpy(s1.name, "Li Ming");
    s1.score = 89.5f;

    s2.id = 1002;
    strcpy(s2.name, "Zhang Hua");
    s2.score = 92.0f;

    printf("学号：%d  姓名：%s  成绩：%.1f\n", s1.id, s1.name, s1.score);
    printf("学号：%d  姓名：%s  成绩：%.1f\n", s2.id, s2.name, s2.score);

    return 0;
}
