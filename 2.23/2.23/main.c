#include<stdio.h>
#include<stdlib.h>

int main(void)
{
    int a, b, c;
    int max, min;

    // 弄俱计
    printf("Enter three integers: ");
    scanf_s("%d %d %d", &a, &b, &c);

    // 安砞材琌程㎝程
    max = a;
    min = a;

    // 耞程
    if (b > max)
        max = b;
    if (c > max)
        max = c;

    // 耞程
    if (b < min)
        min = b;
    if (c < min)
        min = c;

    // 块挡狦
    printf("Largest: %d\n", max);
    printf("Smallest: %d\n", min);

    return 0;













}