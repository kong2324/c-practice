/* ===== 题 10　自己实现 MyStrcpy =====
 * 考点：指针遍历、结尾不要忘了补字符串结束符
 * 题目描述、样例与易错点见 docs/C语言练习题库-重刷版.md 第 10 题
 * 本文件已用 gcc -Wall -Wextra 编译通过，并按题库样例逐个比对过输出。
 * ========================================================== */

#include <stdio.h>

void MyStrcpy(char *dst, const char *src) {
    while ((*dst++ = *src++) != '\0') {
        /* 逐字符复制，结束符也一起拷过去 */
    }
}

int main(void) {
    char a[200], b[200];
    scanf("%199[^\n]", a);
    MyStrcpy(b, a);
    printf("%s\n", b);
    return 0;
}
