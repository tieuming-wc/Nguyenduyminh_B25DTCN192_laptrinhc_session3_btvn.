#include <stdio.h>
int main(){
    int n;
    int sum;
    printf("Nhap vao mot so nguyen co 4 chu so: ");
    scanf("%d", &n);
    sum = (n / 1000)          
        + (n / 100 % 10)       
       + (n / 10 % 10)       
        + (n % 10);           
    printf("Tong cac chu so la: %d\n", sum);
    return 0;
}
