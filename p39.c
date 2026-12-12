// 反转字符串函数

#include <stdio.h>
#include <string.h>

void rev(char *str, char *out)
{
        int nul = 0;
        // 寻找str的结尾
        while (str[nul] != '\0')
                nul += 1;
        // 确定out的结束位置
        out[nul] = '\0';
        // 倒序复制内容到out中
        int lastContentCharIndex = nul - 1;
        if (lastContentCharIndex >= 0)
        {
                for (int i = 0; i <= lastContentCharIndex; i++)
                {
                        int j = lastContentCharIndex - i;
                        out[j] = str[i];
                }
        }
}

int main()
{
        char a[100] = {'\0'};
        char b[100] = {'\0'};

        // 输入a
        printf("输入：");
        fgets(a, sizeof(a), stdin);
        // 注意：
        //     使用fgets会输入最后的'\n'，
        //     要使用strcspn获取该位置，然后置'\0'
        a[strcspn(a, "\r\n")] = '\0';

        rev(a, b);

        // 输出
        printf("反转：%s\n", b);

        return 0;
}
