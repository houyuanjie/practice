// 连接两个字符串，不要使用strcat

#include <stdio.h>

int main()
{
        char a[100] = {'\0'};
        char b[50] = {'\0'};

        printf("输入字符串1：");
        scanf("%s", a);
        printf("输入字符串2：");
        scanf("%s", b);

        // 寻找a内容结束的位置
        int p = 0;
        while (a[p] != '\0')
                p += 1;
        // 从b向a中复制内容
        int i = 0;
        while (b[i] != '\0')
                a[p++] = b[i++];

        // 打印
        printf("合并后的字符串是：%s\n", a);

        return 0;
}
