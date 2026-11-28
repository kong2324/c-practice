/* ===== 题 1　判断某年某月有多少天 =====
 * 考点：闰年规则、switch 穿透、用 scanf 返回值控制循环
 * 题目描述、样例与易错点见 docs/C语言练习题库-重刷版.md 第 1 题
 * 本文件已用 gcc -Wall -Wextra 编译通过，并按题库样例逐个比对过输出。
 * ========================================================== */

#include <stdio.h>

int isLeap(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int main(void) {
    int year, month;
    while (scanf("%d %d", &year, &month) == 2) {
        int days;
        switch (month) {
            case 1: case 3: case 5: case 7: case 8: case 10: case 12:
                days = 31; break;
            case 4: case 6: case 9: case 11:
                days = 30; break;
            case 2:
                days = isLeap(year) ? 29 : 28; break;
            default:
                printf("invalid month\n"); continue;
        }
        printf("%d-%d: %d days\n", year, month, days);
    }
    return 0;
}
