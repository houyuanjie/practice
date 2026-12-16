// 用递归法求n阶勒让德多项式的值

#include <stdio.h>

double legendre(int n, double x)
{
        if (n == 0)
        {
                return 1.0;
        }
        else if (n == 1)
        {
                return x;
        }
        else
        {
                double res = (2.0 * n - 1.0) * x * legendre(n - 1, x);
                res -= (n - 1.0) * legendre(n - 2, x);
                return res / n;
        }
}

int main()
{
        int n;
        double x;

        // 输入
        printf("输入n和x：");
        scanf("%d%lf", &n, &x);

        double res = legendre(n, x);

        // 输出
        printf("%lf\n", res);

        return 0;
}
