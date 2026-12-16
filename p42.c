// 写一个函数
//     输入一行字符，输出最长的单词

#include <stdio.h>

void printLongestWord(char *str)
{
        // 最长单词的结束位置（不包含在内）
        int endOfWord = 0;
        // 最长单词的长度
        int lenOfWord = 0;

        // 1：单词模式
        // 0：其它字符模式
        int mode = 0;

        // 当前单词的长度
        int currLenOfWord = 0;

        char c;
        for (int p = 0;; p++)
        {
                c = str[p];

                if (('a' <= c && c <= 'z') || ('A' <= c && c <= 'Z'))
                {
                        if (mode)
                        {
                                currLenOfWord += 1;
                        }
                        else
                        {
                                currLenOfWord = 1;
                                mode = 1;
                        }
                }
                else // 其它字符
                {
                        if (mode)
                        {
                                if (currLenOfWord > lenOfWord)
                                {
                                        endOfWord = p;
                                        lenOfWord = currLenOfWord;
                                }
                                else
                                {
                                        currLenOfWord = 0;
                                }
                                mode = 0;
                        }
                        else
                        {
                                // NOOP
                        }
                }

                // 退出条件
                if (c == '\0')
                {
                        break;
                }
        }

        // 打印
        int startOfWord = endOfWord - lenOfWord;
        for (int i = startOfWord; i < endOfWord; i++)
        {
                putchar(str[i]);
        }
        putchar('\n');
}

int main()
{
        char input[120] = {'\0'};

        // 输入
        printf("输入：");
        for (int i = 0; i < 119; i++)
        {
                char c;
                if ((c = getchar()) != EOF && c != '\n')
                {
                        input[i] = c;
                }
                else
                {
                        break;
                }
        }

        printLongestWord(input);

        return 0;
}
