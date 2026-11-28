/* ===== 题 9　统计各类字符的个数 =====
 * 考点：字符分类判断、getchar / gets、EOF 结束
 * 题目描述、样例与易错点见 docs/C语言练习题库-重刷版.md 第 9 题
 * 本文件已用 gcc -Wall -Wextra 编译通过，并按题库样例逐个比对过输出。
 * ========================================================== */

#include <stdio.h>

int main(void) {
    char str[1001];
    int letters = 0, digits = 0, spaces = 0, others = 0, i = 0;
    if (scanf("%1000[^\n]", str) != 1) {
        printf("0 0 0 0\n"); return 0;
    }
    while (str[i] != '\0') {
        char c = str[i];
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) letters++;
        else if (c >= '0' && c <= '9') digits++;
        else if (c == ' ' || c == '\t') spaces++;
        else others++;
        i++;
    }
    printf("%d %d %d %d\n", letters, digits, spaces, others);
    return 0;
}
