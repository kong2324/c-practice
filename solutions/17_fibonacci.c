/* ===== 题 17　斐波那契数列（64 位） =====
 * 考点：递推、unsigned long long、防止溢出
 * 题目描述、样例与易错点见 docs/C语言练习题库-重刷版.md 第 17 题
 * 本文件已用 gcc -Wall -Wextra 编译通过，并按题库样例逐个比对过输出。
 * ========================================================== */

#include <stdio.h>

#define MAX_N 93u

unsigned long long int fibonacci(unsigned int n);

int main(void)
{
    unsigned int number;

    printf("%s", "Enter an integer: ");
    if (scanf("%u", &number) != 1) {
        fprintf(stderr, "invalid input\n");
        return 1;
    }
    if (number > MAX_N) {
        printf("n must be <= %u, otherwise 64-bit result overflows\n", MAX_N);
        return 1;
    }
    printf("Fibonacci(%u) = %llu\n", number, fibonacci(number));
    return 0;
}

unsigned long long int fibonacci(unsigned int n)
{
    unsigned long long int prev = 0;
    unsigned long long int curr = 1;
    if (n == 0) return 0;
    for (unsigned int i = 1; i < n; i++) {
        unsigned long long int next = prev + curr;
        prev = curr;
        curr = next;
    }
    return curr;
}
