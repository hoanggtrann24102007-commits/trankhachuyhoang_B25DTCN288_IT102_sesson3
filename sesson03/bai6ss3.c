#include <stdio.h>


int main() {
    float day, cao, dienTich;


    printf("Nhap do dai canh day: ");
    scanf("%f", &day);

    printf("Nhap chieu cao: ");
    scanf("%f", &cao);

   
    dienTich = (day * cao) / 2;

    
    printf("Dien tich tam giac = %.2f\n", dienTich);

    return 0;
}
