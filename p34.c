// 字符串比较
// 输出ASCII码的差值

#include <stdio.h>

int comapre(char *str1, char *str2)
{
        int p = 0;
        while (str1[p] != '\0' && str2[p] != '\0' && str1[p] == str2[p])
                p += 1;

        return str1[p] - str2[p];
}

int main()
{
        char a[100] = {'\0'};
        char b[100] = {'\0'};

        printf("输入字符串1：");
        scanf("%s", a);
        printf("输入字符串2：");
        scanf("%s", b);

        int sub = comapre(a, b);
        printf("%d\n", sub);

        return 0;
}
