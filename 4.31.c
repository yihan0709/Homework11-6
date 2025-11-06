#include <stdio.h>

int main() {
    int i, j, space;
    int n = 5; // 高度中心

    // 上半部分
    for (i = 1; i <= n; i++) {
        for (space = n - i; space > 0; space--) printf(" ");
        for (j = 1; j <= 2 * i - 1; j++) printf("*");
        printf("\n");
    }

    // 下半部分
    for (i = n - 1; i >= 1; i--) {
        for (space = n - i; space > 0; space--) printf(" ");
        for (j = 1; j <= 2 * i - 1; j++) printf("*");
        printf("\n");
    }
    return 0;
}
