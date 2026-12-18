// 4. 假设文件 data.txt 中包含若干行文本。
// 每行文本以字母数字等字符组成，长度小于 1000 个字符，
// 最后以回车换行符或文件结束符结尾。

// 请编写程序：从文件 data.txt 中依次读入各行文本，
// 并把各行文本的字符次序颠倒一下，
// 即原来在 k 位置上的字符将出现在 n-k+1 位置上，
// 其中 n 是该行文本的长度（不包含最后的回车换行符或文件结束符），
// 最后依次把各行颠倒了字符次序的文本保存到文件 result.txt 中。

#include <stdio.h>

int main()
{
        // 打开文件
        FILE *data, *result;
        if ((data = fopen("./files/file2/data.txt", "r")) == NULL)
        {
                printf("打开data.txt失败");
                return 1;
        }
        if ((result = fopen("./files/file2/result.txt", "w")) == NULL)
        {
                printf("打开result.txt失败");
                fclose(data);
                return 2;
        }

        // 反转读取-写入
        char buf[1001] = {'\0'};
        int p = 999;

        int c;
        while (1)
        {
                c = fgetc(data);
                if (c == '\n' || c == EOF)
                {
                        // 回退一个字符指向字符串的开头
                        p += 1;
                        // 写入结果
                        fprintf(result, "%s", &buf[p]);
                        // 如果c是换行，则添加一个换行
                        if (c == '\n')
                        {
                                fputc('\n', result);
                        }

                        // 写入结束后重置缓冲区索引为999，准备读取下一行
                        p = 999;

                        // 如果是EOF，则可以结束循环
                        if (c == EOF)
                        {
                                break;
                        }
                }
                else
                {
                        // if (p < 0)
                        // {
                        //         printf("缓冲区耗尽\n");
                        //         return 3;
                        // }

                        buf[p] = c;
                        p -= 1;
                }
        }

        // 关闭文件
        fclose(result);
        fclose(data);

        return 0;
}
