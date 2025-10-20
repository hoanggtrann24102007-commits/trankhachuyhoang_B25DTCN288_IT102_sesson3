#include <stdio.h>

int main() {
    int n;
    int d1, d2, d3, d4, reverse;

   
    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &n);

    
    d1 = n / 1000;         
    d2 = (n / 100) % 10;
    d3 = (n / 10) % 10;    
    d4 = n % 10;          
   
    reverse = d4 * 1000 + d3 * 100 + d2 * 10 + d1;

 
    printf("So nghich dao la: %d\n", reverse);

    return 0;
}

