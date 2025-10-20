#include <stdio.h>

int main() {
    float distance, price_per_liter, km_per_liter;
    float parking_fee, toll_fee;
    float fuel_cost, total_cost;

    // 輸入資料
    printf("請輸入一天的總行駛里程數 (公里): ");
    scanf_s("%f", &distance);

    printf("請輸入汽油每公升的價格: ");
    scanf_s("%f", &price_per_liter);

    printf("請輸入平均每公升能行駛的公里數: ");
    scanf_s("%f", &km_per_liter);

    printf("請輸入一天的停車費: ");
    scanf_s("%f", &parking_fee);

    printf("請輸入一天的通行費(過路費): ");
    scanf_s("%f", &toll_fee);

    // 計算油費
    fuel_cost = (distance / km_per_liter) * price_per_liter;

    // 計算總費用
    total_cost = fuel_cost + parking_fee + toll_fee;

    // 顯示結果
    printf("\n------ 開車成本報告 ------\n");
    printf("油費: %.2f 元\n", fuel_cost);
    printf("停車費: %.2f 元\n", parking_fee);
    printf("通行費: %.2f 元\n", toll_fee);
    printf("----------------------------\n");
    printf("每日總花費: %.2f 元\n", total_cost);

    return 0;
}
