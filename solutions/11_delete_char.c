/* ===== 题 11　删除字符串中的指定字符 =====
 * 考点：读写双指针、原地覆盖、结尾补结束符
 * 题目描述、样例与易错点见 docs/C语言练习题库-重刷版.md 第 11 题
 * 本文件已用 gcc -Wall -Wextra 编译通过，并按题库样例逐个比对过输出。
 * ========================================================== */

#include <stdio.h>

int main(void) {
    char s[1001], target, keep[1001];
    int i = 0, k = 0, len;
    while (scanf("%c", &s[i]) == 1 && s[i] != '\n') i++;
    len = i;
    scanf("%c", &target);
    for (i = 0; i < len; i++) {
        if (s[i] != target) keep[k++] = s[i];
    }
    keep[k] = '\0';
    printf("%s\n", keep);
    return 0;
}
