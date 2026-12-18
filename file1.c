// 4. 有两个磁盘文件“A”和“B”，各存放一行字母，
// 现要求编写程序实现，把这两个文件中的信息合并（按字母顺序排列），
// 输出到一个新文件“C”中去。

#include <stdio.h>

// 按字母顺序插入缓冲区
void insert(char *buf, int *len, char c)
{
        // 当前字符索引
        int p = 0;

        // 寻找第一个大于c的字符索引
        while (p < *len && buf[p] < c)
        {
                p += 1;
        }

        // 向后移动后续字符
        if (*len != 0)
        {
                for (int i = *len - 1; i >= p; i -= 1)
                {
                        buf[i + 1] = buf[i];
                }
        }

        *len += 1;

        // 插入c
        buf[p] = c;
}

int main()
{
        FILE *A, *B, *C;

        // 打开文件

        A = fopen("./files/file1/A", "r");
        if (A == NULL)
        {
                printf("文件A打开失败\n");
                return 1;
        }

        B = fopen("./files/file1/B", "r");
        if (B == NULL)
        {
                printf("文件B打开失败\n");
                return 2;
        }

        // 打开新文件

        C = fopen("./files/file1/C", "w");
        if (C == NULL)
        {
                printf("文件C打开失败\n");
                return 3;
        }

        // 将A，B读入缓冲区
        char buf[201] = {'\0'};
        int len = 0;

        int c;
        while (len < 200 && ((c = fgetc(A)) != EOF || ((c = fgetc(B)) != EOF)))
        {
                insert(buf, &len, c);
        }

        // 写入C
        fprintf(C, "%s", buf);

        // 关闭文件
        fclose(C);
        fclose(B);
        fclose(A);

        return 0;
}
