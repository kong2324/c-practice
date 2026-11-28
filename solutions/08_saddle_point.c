/* ===== 题 8　寻找矩阵的鞍点 =====
 * 考点：行最大 + 列最小两个条件同时成立
 * 题目描述、样例与易错点见 docs/C语言练习题库-重刷版.md 第 8 题
 * 本文件已用 gcc -Wall -Wextra 编译通过，并按题库样例逐个比对过输出。
 * ========================================================== */

#include <stdio.h>

int main(void) {
    int a[10][10], m, n, i, j;
    int rowMax[10], colMin[10], found = 0;
    scanf("%d %d", &m, &n);
    for (i = 0; i < m; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    for (i = 0; i < m; i++) {
        rowMax[i] = a[i][0];
        for (j = 1; j < n; j++)
            if (a[i][j] > rowMax[i]) rowMax[i] = a[i][j];
    }
    for (j = 0; j < n; j++) {
        colMin[j] = a[0][j];
        for (i = 1; i < m; i++)
            if (a[i][j] < colMin[j]) colMin[j] = a[i][j];
    }
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            if (a[i][j] == rowMax[i] && a[i][j] == colMin[j]) {
                printf("%d %d\n", i + 1, j + 1);
                found = 1;
            }
        }
    }
    if (!found) printf("The saddle point does not exist.\n");
    return 0;
}
