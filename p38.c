// 3*3二维数组转置

#include <stdio.h>

void t(int a[3][3])
{
        int temp;
        for (int i = 0; i < 3; i++)
        {
                for (int j = 0; j < 3; j++)
                {
                        // 只操作半边矩阵，这样就不会把换好的数据又换到别的地方去
                        if (i < j)
                        {
                                temp = a[i][j];
                                a[i][j] = a[j][i];
                                a[j][i] = temp;
                        }
                }
        }
}

int main()
{
        int a[3][3] = {
            {1, 2, 3},
            {4, 5, 6},
            {7, 8, 9},
        };

        t(a);

        // 打印结果
        for (int i = 0; i < 3; i++)
        {
                for (int j = 0; j < 3; j++)
                {
                        printf(" %3d ", a[i][j]);
                }
                printf("\n");
        }

        return 0;
}
