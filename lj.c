
#include <stdio.h>

int main(void)
{
    char buf[32];
    char out[32];
    int i = 0, k = 0;
    printf("输入一行字符串：");
    scanf("%31s", buf);

    while(buf[i] != '\0')
    {
        // 判断是不是字母
        if((buf[i] >= 'a' && buf[i] <= 'z') || (buf[i] >= 'A' && buf[i] <= 'Z'))
        {
            if(buf[i] >= 'a' && buf[i] <= 'z')
                out[k] = buf[i] - 32; //小写转大写
            else
                out[k] = buf[i];
            k++;
        }
        i++;
    }
    out[k] = '\0'; // 手动加上结束符
    printf("过滤规范化结果：%s\n", out);
    return 0;
}
