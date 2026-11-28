/* ===== 题 6　3×4 矩阵求和 =====
 * 考点：二维数组双重循环
 * 题目描述、样例与易错点见 docs/C语言练习题库-重刷版.md 第 6 题
 * 本文件已用 gcc -Wall -Wextra 编译通过，并按题库样例逐个比对过输出。
 * ========================================================== */

#include <stdio.h>

int main(void) {
    int a[3][4], i, j, sum = 0;
    for (i = 0; i < 3; i++)
        for (j = 0; j < 4; j++) {
            scanf("%d", &a[i][j]);
            sum += a[i][j];
        }
    printf("sum=%d\n", sum);
    return 0;
}
