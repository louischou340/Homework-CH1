#include <stdio.h>

int main() {
    int number;  // 宣告變數

    // 標題列
    printf("number\tsquare\tcube\n");

    // 迴圈從 0 執行到 10
    for (number = 0; number <= 10; number++) {
        printf("%d\t%d\t%d\n", number, number * number, number * number * number);
    }

    return 0;
}