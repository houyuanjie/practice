// 字符串复制

#include <stdio.h>
#include <string.h>

void copy(char *str1, char *str2)
{
        int p;
        for (p = 0; str2[p] != '\0'; p++)
                str1[p] = str2[p];
        str1[p] = '\0';
}

int main()
{
        char a[100];
        char b[100];

        // 输入
        printf("b: ");
        // scanf("%s", b);
        fgets(b, sizeof(b), stdin);
        b[strcspn(b, "\r\n")] = '\0';

        // 从b复制到a中
        copy(a, b);

        // 输出
        printf("a: %s\n", a);

        return 0;
}
