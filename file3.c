// 4. 编写程序，功能为从键盘读入一组数据（10 个整数），
// 将其中的奇数和偶数分别保存在磁盘文件“odd.c”和“even.c”中，
// 并输出二个文件的内容。

#include <stdio.h>

int main()
{
        int odds[10] = {0};
        int oddslen = 0;
        int evens[10] = {0};
        int evenslen = 0;

        // 输入
        printf("输入10个整数：");
        for (int i = 0; i < 10; i++)
        {
                int n;
                scanf("%d", &n);

                if (n % 2 == 0)
                {
                        evens[evenslen] = n;
                        evenslen += 1;
                }
                else
                {
                        odds[oddslen] = n;
                        oddslen += 1;
                }
        }

        // 分别保存
        FILE *oddfile, *evenfile;
        if ((oddfile = fopen("./files/file3/odd.c", "w+")) == NULL)
        {
                printf("打开odd.c失败\n");
                return 1;
        }
        if ((evenfile = fopen("./files/file3/even.c", "w+")) == NULL)
        {
                printf("打开even.c失败\n");
                fclose(oddfile);
                return 2;
        }

        for (int i = 0; i < oddslen; i++)
        {
                fprintf(oddfile, "%d\n", odds[i]);
        }
        for (int i = 0; i < evenslen; i++)
        {
                fprintf(evenfile, "%d\n", evens[i]);
        }

        // 刷新文件流
        fflush(oddfile);
        fflush(evenfile);
        // 重置指针到文件开头
        rewind(oddfile);
        rewind(evenfile);

        // 输出文件内容
        int c;
        printf("odd.c:\n");
        while ((c = fgetc(oddfile)) != EOF)
        {
                putchar(c);
        }
        putchar('\n');

        printf("even.c:\n");
        while ((c = fgetc(evenfile)) != EOF)
        {
                putchar(c);
        }
        putchar('\n');

        // 关闭文件
        fclose(oddfile);
        fclose(evenfile);

        return 0;
}
