#include <stdio.h>

/* 把 n 个圆盘从 from 搬到 to，buffer 是临时桩 */
void hanoi(int n, int from, int buffer, int to)
{
    if (n <= 0)                 /* 没有圆盘可搬，递归出口 */
        return;

    hanoi(n - 1, from, to, buffer);     /* ① 借助 to，把上面 n-1 个搬到 buffer */
    printf("%d-->%d\n", from, to);      /* ② 把最大的那个从 from 搬到 to */
    hanoi(n - 1, buffer, from, to);     /* ③ 借助 from，把 n-1 个从 buffer 搬到 to */
}

int main(void)
{
    int n;

    scanf("%d", &n);
    hanoi(n, 1, 2, 3);          /* 1 号桩 → 3 号桩，2 号桩当临时 */

    return 0;
}
