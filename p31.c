// 有一篇文章，共有3行，每行有80个字符。
// 要求：分别统计出英文大写字母、小写字母、数字、空格以及其它

// 这道题目出的不好，文本一般是按换行符计行数

#include <stdio.h>

int main(void)
{
        int upper = 0;
        int lower = 0;
        int num = 0;
        int space = 0;
        int other = 0;

        // 输入文章
        int n = 0;
        while (true)
        {
                char c = getchar();
                if (c == '\n')
                {
                        n += 1;
                        if (n == 3)
                                break;
                }
                else if ('A' <= c && c <= 'Z')
                        upper += 1;
                else if ('a' <= c && c <= 'z')
                        lower += 1;
                else if ('0' <= c && c <= '9')
                        num += 1;
                else if (c == ' ')
                        space += 1;
                else
                        other += 1;
        }

        // 打印统计结果
        printf("大写字母：%d\n", upper);
        printf("小写字母：%d\n", lower);
        printf("数字：%d\n", num);
        printf("空格：%d\n", space);
        printf("其它：%d\n", other);

        return 0;
}
