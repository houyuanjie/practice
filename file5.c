// 4.有 10 名学生，每名学生有 5 门课程的成绩，
// 从键盘输入学生数据（包括学号、姓名、5 门课程成绩），
// 计算出平均成绩，将原有数据和计算出的平均成绩存放在磁盘文件“cueb”中。

#include <stdio.h>

int main()
{
        // 成绩表
        //     cj[i][j] - i同学第j门课的成绩
        //     cj[0][j] - 第j门课各位同学的总成绩
        //     cj[i][0] - i同学这5门课的总成绩
        int cj[11][6] = {{0}};

        // 学号
        //     xh[i] - i同学的学号
        //     xh[0] - 空
        char xh[11][21] = {{'\0'}};
        // 姓名
        //     xm[i] - i同学的姓名
        //     xm[0] - 空
        char xm[11][21] = {{'\0'}};

        // 输入
        printf("请输入：\n【学号】【姓名】【成绩1】【成绩2】【成绩3】【成绩4】【成绩5】（使用空格分割）\n");
        for (int i = 1; i <= 10; i++)
        {
        input:
                if (scanf("%s%s%d%d%d%d%d", xh[i], xm[i],
                          &cj[i][1], &cj[i][2], &cj[i][3], &cj[i][4], &cj[i][5]) < 7)
                {
                        printf("请重新输入\n");
                        goto input;
                }
        }

        // 计算总和
        for (int i = 1; i <= 10; i++)
        {
                for (int j = 1; j <= 5; j++)
                {
                        cj[i][0] += cj[i][j];
                        cj[0][j] += cj[i][j];
                }
        }

        // 同学平均成绩
        double txpjcj[11] = {0};
        for (int i = 1; i <= 10; i++)
        {
                txpjcj[i] = cj[i][0] / 5.0;
        }

        // 科目平均成绩
        double kmpjcj[6] = {0};
        for (int j = 1; j <= 5; j++)
        {
                kmpjcj[j] = cj[0][j] / 10.0;
        }

        // 存盘
        FILE *cuebfile = fopen("./files/file5/cueb", "w");
        if (cuebfile == NULL)
        {
                printf("打开cueb文件失败\n");
                return 1;
        }

        // 存储原始数据
        for (int i = 1; i <= 10; i++)
        {
                fprintf(cuebfile, "%-20s %-20s", xh[i], xm[i]);
                for (int j = 1; j <= 5; j++)
                {
                        fprintf(cuebfile, " %3d", cj[i][j]);
                }
                fputc('\n', cuebfile);
        }

        // 分隔符
        fprintf(cuebfile, "----------------------------------------\n");

        // 存储计算数据
        fprintf(cuebfile, "平均成绩（按同学）：\n");
        for (int i = 1; i <= 10; i++)
        {
                fprintf(cuebfile, "[%2d] %3.3lf\n", i, txpjcj[i]);
        }
        fprintf(cuebfile, "平均成绩（按科目）：\n");
        for (int j = 1; j <= 5; j++)
        {
                fprintf(cuebfile, "[%2d] %3.3lf\n", j, kmpjcj[j]);
        }

        return 0;
}
