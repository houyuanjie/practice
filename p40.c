// 复制元音

#include <stdio.h>

void copy(char *str, char *out)
{
        int p = 0;
        int i = 0;

        char c;
        while ((c = str[p]) != '\0')
        {
                if (c == 'a' || c == 'A' ||
                    c == 'e' || c == 'E' ||
                    c == 'i' || c == 'I' ||
                    c == 'o' || c == 'O' ||
                    c == 'u' || c == 'U')
                {
                        out[i] = c;
                        i += 1;
                }
                p += 1;
        }
        // 注意：不要忘记结束字符串
        out[p] = '\0';
}

int main()
{
        char a[100] = {'\0'};
        char b[100] = {'\0'};

        // 输入a
        printf("输入：");
        for (size_t p = 0; p + 1 < sizeof(a); p++)
        {
                int c = getchar();
                if (c == EOF || c == '\n')
                        break; // 注意：这里可以直接结束录入，是因为字符串已经按'\0'初始化
                a[p] = (char)c;
        }

        copy(a, b);

        // 输出b
        printf("元音：%s\n", b);

        return 0;
}
