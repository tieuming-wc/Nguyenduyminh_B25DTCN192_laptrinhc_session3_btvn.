#include <stdio.h>
#include <math.h>
int main(){
    double r, chuvi, dientich;
    printf("Nhap ban kinh hinh tron: ");
    scanf("%lf", &r);
    chuvi = 2 * M_PI * r;
    dientich = M_PI * r * r;
    printf("Chu vi = %.2lf\n", chuvi);
    printf("Dien tich = %.2lf\n", dientich);
    return 0;
}
