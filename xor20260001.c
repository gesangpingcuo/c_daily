#include <stdio.h>
#include <string.h>

// XOR加解密函数：异或加密和解密是同一个操作
void xor_crypt(char *data, const char *key)
{
    int data_len = strlen(data);
    int key_len = strlen(key);
    int i;
    for(i = 0; i < data_len; i++)
    {
        data[i] ^= key[i % key_len];
    }
}

int main(void)
{
    char buf[1024];
    char key[] = "abc123";  // 密钥，可以自己改

    printf("请输入明文：");
    scanf("%s", buf);

    // 加密
    xor_crypt(buf, key);
    printf("加密后（十六进制）：");
    for(int i = 0; buf[i] != '\0'; i++)
    {
        printf("%02x ", (unsigned char)buf[i]);
    }
    printf("\n");

    // 再异或一次 = 解密
    xor_crypt(buf, key);
    printf("解密还原：%s\n", buf);

    return 0;
}
