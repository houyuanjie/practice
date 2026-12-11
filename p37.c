// 判断素数

#include <stdio.h>

int isPrime(int n)
{
        // 第一个素数是2
        if (n <= 1)
                return 0;

        // 优化原理：
        //     如果一个数是合数，那么它能整除前5个质数的概率很高，
        //     假设参数n在int范围内均匀分布，依此就能快速筛选出大部分的合数

        // 快速判断路径：
        //     前5个素数是2、3、5、7、11
        //     1～10之间除了这前5个素数之外的，都是合数
        //     能被前5个素数整除的，都是合数
        if ((n == 2) || (n == 3) || (n == 5) || (n == 7) || (n == 11))
                return 1;
        if ((n <= 10) || (n % 2 == 0) || (n % 3 == 0) || (n % 5 == 0) || (n % 7 == 0) || (n % 11 == 0))
                return 0;

        // 常规判断路径：试除法
        //     从第6个素数13开始拭除，第一个能除尽的因数等于自己的，都是质数
        int factor = 13;
        while (factor <= n)
                if (n % factor == 0)
                        break;
                else
                        factor += 1;
        return factor == n;
}

int main()
{
        int n;
        while (1)
        {
                printf("输入一个整数：");
                scanf("%d", &n);

                if (isPrime(n))
                        printf("%d是一个质数\n", n);
                else
                        printf("%d不是质数\n", n);
        }
}
