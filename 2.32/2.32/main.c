#include <stdio.h>

int main() {
    double weight, height, bmi;

    // 輸入體重與身高（公斤與公尺）
    printf("Enter weight in kilograms: ");
    scanf_s("%lf", &weight);

    printf("Enter height in meters: ");
    scanf_s("%lf", &height);

    // 計算 BMI
    bmi = weight / (height * height);

    // 顯示 BMI 結果
    printf("\nYour BMI is %.1f\n\n", bmi);

    // 顯示題目藍框內容
    printf("BMI VALUES\n");
    printf("Underweight:\tless than 18.5\n");
    printf("Normal:\t\tbetween 18.5 and 24.9\n");
    printf("Overweight:\tbetween 25 and 29.9\n");
    printf("Obese:\t\t30 or greater\n");

    return 0;
}
