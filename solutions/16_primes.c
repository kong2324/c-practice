/* ===== 题 16　输出 1~100 之间的素数 =====
 * 考点：素性判断、循环边界到 sqrt、0 和 1 特殊处理
 * 题目描述、样例与易错点见 docs/C语言练习题库-重刷版.md 第 16 题
 * 本文件已用 gcc -Wall -Wextra 编译通过，并按题库样例逐个比对过输出。
 * ========================================================== */

#include <stdio.h>

int IsPrime(int x) {
    int i;
    if (x < 2) return 0;
    for (i = 2; i * i <= x; i++) {
        if (x % i == 0) return 0;
    }
    return 1;
}

int main(void) {
    int x;
    for (x = 2; x <= 100; x++) {
        if (IsPrime(x)) printf("%d ", x);
    }
    printf("\n");
    return 0;
}
