/* ===== 题 4　找最大值，并输出其余元素 =====
 * 考点：找最大值、跳过最大值输出其余元素
 * 题目描述、样例与易错点见 docs/C语言练习题库-重刷版.md 第 4 题
 * 本文件已用 gcc -Wall -Wextra 编译通过，并按题库样例逐个比对过输出。
 * ========================================================== */

#include <stdio.h>

int main(void) {
    int a[100], n, i, maxv, maxIdx = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    maxv = a[0];
    for (i = 1; i < n; i++) {
        if (a[i] > maxv) { maxv = a[i]; maxIdx = i; }
    }
    for (i = 0; i < n; i++) {
        if (i != maxIdx) printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
