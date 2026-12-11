// 一元二次方程求根

#include <stdio.h>
#include <math.h>

double delta(double a, double b, double c)
{
        return b * b - 4.0 * a * c;
}

void root2(double a, double b, double c, double *r1, double *r2)
{
        *r1 = (-b + sqrt(delta(a, b, c))) / (2.0 * a);
        *r2 = (-b - sqrt(delta(a, b, c))) / (2.0 * a);
}

void root1(double a, double b, double c, double *r)
{
        *r = (-b) / (2.0 * a);
}

void rooti(double a, double b, double c, double *u, double *v)
{
        *u = (-b) / (2.0 * a);
        *v = sqrt(-delta(a, b, c)) / (2.0 * a);
}

int main()
{
        // ax^2 + bx + c = 0
        double a, b, c;
        // 判别式的值
        double del;
        // case delta >  0 => r1, r2   表示两个不同的实数根
        // case delta == 0 => r1 = r2  表示两个相等的实数根
        // case delta <  0 => r1 + r2i 表示虚根
        double r1, r2;

        // 输入系数
        printf("输入a，b，c的值：");
        scanf("%lf%lf%lf", &a, &b, &c);

        // 计算判别式
        del = delta(a, b, c);

        // 求解根
        if (del > 0.0)
        {
                root2(a, b, c, &r1, &r2);
                printf("方程有两个不相等的实根：%lf, %lf\n", r1, r2);
        }
        else if (del == 0.0)
        {
                root1(a, b, c, &r1);
                r2 = r1;
                printf("方程有两个相等的实根：%lf\n", r1);
        }
        else
        {
                rooti(a, b, c, &r1, &r2);
                printf("方程有虚根：(%lf, %lfi)\n", r1, r2);
        }

        return 0;
}
