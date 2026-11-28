/* ===== 题 14　选择排序（降序） =====
 * 考点：选择排序、每轮找一个最大再交换
 * 题目描述、样例与易错点见 docs/C语言练习题库-重刷版.md 第 14 题
 * 本文件已用 gcc -Wall -Wextra 编译通过，并按题库样例逐个比对过输出。
 * ========================================================== */

#include <stdio.h>

int main(void) {
    int a[10], i, j, maxIdx, t;
    for (i = 0; i < 10; i++) scanf("%d", &a[i]);
    for (i = 0; i < 9; i++) {
        maxIdx = i;
        for (j = i + 1; j < 10; j++) {
            if (a[j] > a[maxIdx]) maxIdx = j;
        }
        t = a[i]; a[i] = a[maxIdx]; a[maxIdx] = t;
    }
    for (i = 0; i < 10; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
