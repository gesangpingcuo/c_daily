#include<stdio.h>
int main(void) {
int a= 42;
double b=3.14159;
char c = 'A';
char s[] = "hello";
printf("整数：%d\n", a);
printf("浮点：%.2f\n", b);
printf("字符：%c\n", c);
printf("字符串：%s\n", s);
printf("十六进制：%x，八进制：%o\n", a, a);printf("宽度对齐：[%5d][%-5d]\n", a, a);
return 0;

