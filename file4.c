// 4.编写程序，找出 1-299 之间能被 3 整除，
// 并且至少有一位数字为 5 的所有整数，
// 并将结果写入 result.txt 文件中。

#include <stdio.h>
#include <string.h>

int main()
{
        // 结果文件
        FILE *resultfile;
        if ((resultfile = fopen("./files/file4/result.txt", "w")) == NULL)
        {
                printf("打开result.txt失败\n");
                return 1;
        }

        for (int i = 1; i <= 299; i++)
        {
                // 不满足整除3
                if (i % 3 != 0)
                {
                        continue;
                }

                // 不满足包含5
                char s[4] = {'\0'};
                sprintf(s, "%3d", i);
                // strcspn(s, "5")
                //     5__ -> 0
                //     _5_ -> 1
                //     __5 -> 2
                //     ___ -> 3
                if (strcspn(s, "5") == 3)
                {
                        continue;
                }

                // 满足条件，写入文件
                fprintf(resultfile, "%d\n", i);
        }

        // 关闭文件
        fclose(resultfile);

        return 0;
}
