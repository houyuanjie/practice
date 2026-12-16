// 写一个函数
//     输入16进制，输出10进制

#include <stdio.h>
#include <math.h>

int parseHex(char *hex)
{
        // 结果
        int res = 0;
        // 字符索引
        int p = 0;

        while (hex[p] != '\0')
                p++;
        // 循环结束时，p指向'\0'
        p -= 1;

        // 从低位向高位遍历16进制字符串
        int exp = 0;
        while (p >= 0)
        {
                char c = hex[p];
                int scale = 0;
                switch (c)
                {
                case '0':
                        scale = 0;
                        break;
                case '1':
                        scale = 1;
                        break;
                case '2':
                        scale = 2;
                        break;
                case '3':
                        scale = 3;
                        break;
                case '4':
                        scale = 4;
                        break;
                case '5':
                        scale = 5;
                        break;
                case '6':
                        scale = 6;
                        break;
                case '7':
                        scale = 7;
                        break;
                case '8':
                        scale = 8;
                        break;
                case '9':
                        scale = 9;
                        break;
                case 'a':
                case 'A':
                        scale = 10;
                        break;
                case 'b':
                case 'B':
                        scale = 11;
                        break;
                case 'c':
                case 'C':
                        scale = 12;
                        break;
                case 'd':
                case 'D':
                        scale = 13;
                        break;
                case 'e':
                case 'E':
                        scale = 14;
                        break;
                case 'f':
                case 'F':
                        scale = 15;
                        break;
                default:
                        break;
                }

                res += scale * pow(16, exp);

                exp += 1;
                p -= 1;
        }

        return res;
}

int main()
{
        char input[100] = {'\0'};

        // 输入
        printf("输入16进制：");
        scanf("%s", input);

        int res = parseHex(input);

        // 输出
        printf("%d\n", res);

        return 0;
}
