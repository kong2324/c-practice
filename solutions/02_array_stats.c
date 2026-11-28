/* ===== 题 2　一维数组求和 / 最大值 / 最小值 / 平均值 =====
 * 考点：数组遍历、平均值输出格式、int 与 double 的转换
 * 题目描述、样例与易错点见 docs/C语言练习题库-重刷版.md 第 2 题
 * 本文件已用 gcc -Wall -Wextra 编译通过，并按题库样例逐个比对过输出。
 * ========================================================== */

#include <stdio.h>
#include <limits.h>

int main(void) {
    int a[100], n, i;
    if (scanf("%d", &n) != 1 || n <= 0 || n > 100) {
        printf("invalid n\n"); return 1;
    }
    int sum = 0, maxv = INT_MIN, minv = INT_MAX;
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        sum += a[i];
        if (a[i] > maxv) maxv = a[i];
        if (a[i] < minv) minv = a[i];
    }
    double avg = (double)sum / n;
    printf("sum=%d max=%d min=%d avg=%.2f\n", sum, maxv, minv, avg);
    return 0;
}
