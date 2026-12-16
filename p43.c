// 写一个函数
//     起泡法对输入的10个字符排序，从小到大

#include <stdio.h>

void sort10(char *str)
{
        // i控制长度，j用来比较和交换
        //     i = 0, j : [0..9]
        //     i = 1, j : [0..8]
        //         ...
        //     i = 8, j : [0..1]
        //     i = 9, j : 不进循环
        for (int i = 0; i < 10; i++)
        {
                for (int j = 1; j < (10 - i); j++)
                {
                        if (str[j - 1] > str[j])
                        {
                                char tmp = str[j];
                                str[j] = str[j - 1];
                                str[j - 1] = tmp;
                        }
                }
        }
}

int main()
{
        char str[11] = {'\0'};

        // 输入
        printf("输入10个字符：");
        for (int i = 0; i < 10; i++)
        {
                str[i] = getchar();
        }

        sort10(str);

        // 输出
        printf("%s\n", str);

        return 0;
}
