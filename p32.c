// 有一行电文，已经按照此规律译成密码：
//      第1个字母变成第26个，
//      第i个字母变成第(26-i+1)个，
//      非字母不变，
// 要求将密码译回原文，并输出密码和原文

#include <stdio.h>

#define BUFFER_SIZE 300

char decode(char c)
{
        if ('A' <= c && c <= 'Z')
                return 'Z' - (c - 'A');
        if ('B' <= c && c <= 'z')
                return 'z' - (c - 'a');
        return c;
}

int main(void)
{
        // 密文
        char code[BUFFER_SIZE] = {'\0'};
        // 译文
        char decoded[BUFFER_SIZE] = {'\0'};

        int maxContentLength = BUFFER_SIZE - 1;

        // 输入密文
        printf("输入密文：\n");
        int i = 0;
        while (i < maxContentLength)
        {
                char c = getchar();
                if (c == '\n')
                        break;

                code[i] = c;
                i += 1;
        }

        // 解密
        for (int n = 0; n < i; n++)
                decoded[n] = decode(code[n]);

        // 输出
        printf("密文：\n%s\n", code);
        printf("译文：\n%s\n", decoded);

        return 0;
}
