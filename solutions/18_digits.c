/* ===== 题 18　逐位拆分整数 =====
 * 考点：取余 % 10 与整除 / 10、逆序输出每一位
 * 题目描述、样例与易错点见 docs/C语言练习题库-重刷版.md 第 18 题
 * 本文件已用 gcc -Wall -Wextra 编译通过，并按题库样例逐个比对过输出。
 * ========================================================== */

#include <stdio.h>

int main(void) {
    int n, digits[20], i = 0, count = 0;
    scanf("%d", &n);
    if (n == 0) { printf("0\n"); return 0; }
    while (n > 0) {
        digits[count++] = n % 10;
        n /= 10;
    }
    for (i = count - 1; i >= 0; i--) {
        printf("%d ", digits[i]);
    }
    printf("\n");
    return 0;
}
