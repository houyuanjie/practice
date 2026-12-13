// 写一个函数
//     输出一个4位数字，在每一位数字之间加入一个空格
//     "1990" -> "1 9 9 0"

#include <stdio.h>

void print4(int n)
{
        // 将数字n格式化为字符串
        char str[5] = {'\0'};
        sprintf(str, "%4d", n);

        // 输出
        for (int p = 0; p < 4; p++)
        {
                if (p != 0)
                        putchar(' ');
                putchar(str[p]);
        }

        putchar('\n');
}

int main()
{
        int n;

        // 输入
        printf("输入一个4位整数：");
        if (scanf("%4d", &n) < 1)
        {
                printf("输入不合法\n");
                return 1;
        }

        // 输出
        print4(n);

        return 0;
}
