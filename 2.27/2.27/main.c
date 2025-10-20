#include <stdio.h>

int main() {
    int i, j, rows = 5;  // rows 表示金字塔的層數

    for (i = 1; i <= rows; i++) {
        // 印空白：每層前面的空格會越來越少
        for (j = i; j < rows; j++) {
            printf(" ");
        }

        // 印星號：每層星號數量 = 2*i - 1
        for (j = 1; j <= 2 * i - 1; j++) {
            printf("*");
        }

        // 換行
        printf("\n");
    }

    return 0;
}