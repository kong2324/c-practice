/* ===== 题 13　插入排序（降序） =====
 * 考点：插入排序、元素依次后移
 * 题目描述、样例与易错点见 docs/C语言练习题库-重刷版.md 第 13 题
 * 本文件已用 gcc -Wall -Wextra 编译通过，并按题库样例逐个比对过输出。
 * ========================================================== */

#include <stdio.h>

int main(void) {
    int a[10], i, j, key;
    for (i = 0; i < 10; i++) scanf("%d", &a[i]);
    for (i = 1; i < 10; i++) {
        key = a[i];
        j = i - 1;
        while (j >= 0 && a[j] < key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
    for (i = 0; i < 10; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
