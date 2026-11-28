/* ===== 题 7　3×4 矩阵逐行最大值 =====
 * 考点：二维数组、按行处理
 * 题目描述、样例与易错点见 docs/C语言练习题库-重刷版.md 第 7 题
 * 本文件已用 gcc -Wall -Wextra 编译通过，并按题库样例逐个比对过输出。
 * ========================================================== */

#include <stdio.h>

int main(void) {
    int x[3][4], i, j, best;
    for (i = 0; i < 3; i++)
        for (j = 0; j < 4; j++)
            scanf("%d", &x[i][j]);
    for (i = 0; i < 3; i++) {
        best = x[i][0];
        for (j = 1; j < 4; j++) {
            if (x[i][j] > best) best = x[i][j];
        }
        printf("row %d max=%d\n", i, best);
    }
    return 0;
}
