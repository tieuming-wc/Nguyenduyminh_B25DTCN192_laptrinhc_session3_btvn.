#include <stdio.h>
int main(){
    int n;
    int nghin, tram, chuc, donvi;
    int dao;
    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &n);
    donvi = n % 10;       
    chuc = (n / 10) % 10;  
    tram = (n / 100) % 10; 
    nghin = n / 1000;      
    dao = donvi * 1000 + chuc * 100 + tram * 10 + nghin;
    printf("So nghich dao la: %d\n", dao);
    return 0;
}
