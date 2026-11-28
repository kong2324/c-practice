/* ===== 题 15　二分查找 =====
 * 考点：有序数组、区间收缩、找不到时返回 -1
 * 题目描述、样例与易错点见 docs/C语言练习题库-重刷版.md 第 15 题
 * 本文件已用 gcc -Wall -Wextra 编译通过，并按题库样例逐个比对过输出。
 * ========================================================== */

#include <stdio.h>

int main(void) {
    int a[100], n, key, left, right, mid, i;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &key);
    left = 0; right = n - 1;
    while (left <= right) {
        mid = left + (right - left) / 2;
        if (a[mid] == key) { printf("found at %d\n", mid); return 0; }
        else if (a[mid] < key) left = mid + 1;
        else right = mid - 1;
    }
    printf("not found\n");
    return 0;
}
