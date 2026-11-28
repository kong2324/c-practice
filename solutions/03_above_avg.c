/* ===== 题 3　输出大于平均数的元素 =====
 * 考点：先累加求平均再二次遍历、浮点数比较
 * 题目描述、样例与易错点见 docs/C语言练习题库-重刷版.md 第 3 题
 * 本文件已用 gcc -Wall -Wextra 编译通过，并按题库样例逐个比对过输出。
 * ========================================================== */

#include <stdio.h>

int main(void) {
    int a[100], b[100], n, i, count = 0, sum = 0;
    if (scanf("%d", &n) != 1 || n <= 0 || n > 100) {
        printf("invalid n\n"); return 1;
    }
    for (i = 0; i < n; i++) { scanf("%d", &a[i]); sum += a[i]; }
    double avg = (double)sum / n;
    for (i = 0; i < n; i++) {
        if (a[i] > avg) b[count++] = a[i];
    }
    for (i = 0; i < count; i++) printf("%d ", b[i]);
    printf("\n");
    return 0;
}
