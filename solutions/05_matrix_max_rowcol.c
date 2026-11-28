/* ===== 题 5　3×4 矩阵的最大值及其行列号 =====
 * 考点：二维数组遍历、记录行下标和列下标
 * 题目描述、样例与易错点见 docs/C语言练习题库-重刷版.md 第 5 题
 * 本文件已用 gcc -Wall -Wextra 编译通过，并按题库样例逐个比对过输出。
 * ========================================================== */

#include <stdio.h>

int main(void) {
    int number[3][4], i, j;
    int maxv, max_i = 0, max_j = 0;
    for (i = 0; i < 3; i++)
        for (j = 0; j < 4; j++)
            scanf("%d", &number[i][j]);
    maxv = number[0][0];
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            if (number[i][j] > maxv) {
                maxv = number[i][j];
                max_i = i; max_j = j;
            }
        }
    }
    printf("max=%d max_i=%d max_j=%d\n", maxv, max_i, max_j);
    return 0;
}
