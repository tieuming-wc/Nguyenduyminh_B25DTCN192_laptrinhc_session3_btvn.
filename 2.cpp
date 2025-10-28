#include <stdio.h>

int main(){
    float celsius, fahrenheit;
    printf("Nhap nhiet do theo do Celsius: ");
    scanf("%f", &celsius);
    fahrenheit = celsius * 9.0 / 5.0 + 32;
    printf("Nhiet do theo do Fahrenheit: %.2f\n", fahrenheit);
    return 0;
}  
