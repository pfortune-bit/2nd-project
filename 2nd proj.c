#include <stdio.h>

int main(void) {
    double weight_kg, height_m, bmi;

    printf("Enter weight in kg: ");
    if (scanf("%lf", &weight_kg) != 1 || weight_kg <= 0) {
        printf("Invalid weight.\n");
        return 1;
    }

    printf("Enter height in meters: ");
    if (scanf("%lf", &height_m) != 1 || height_m <= 0) {
        printf("Invalid height.\n");
        return 1;
    }

    bmi = weight_kg / (height_m * height_m);
    printf("BMI: %.2f\n", bmi);

    if (bmi < 18.5) {
        printf("Category: Underweight\n");
    } else if (bmi < 25.0) {
        printf("Category: Normal weight\n");
    } else if (bmi < 30.0) {
        printf("Category: Overweight\n");
    } else {
        printf("Category: Obese\n");
    }

    return 0;
}
