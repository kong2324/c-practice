#include <stdio.h>

int main(void)
{
    int n = 0;
    int i;

    if (scanf("%d", &n) != 1) {
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("%d ", i + 1);
    }
    printf("\n");

    return 0;
}
