#include <stdio.h>

int main() {
    int n;
    int sum = 0;
    
    do {
        printf("Nhap so nguyen duong N: ");
        if (scanf("%d", &n) != 1) return 1;
        
        if (n <= 0) {
            printf("Vui long nhap so nguyen duong!\n");
        }
    } while (n <= 0);
    
    for (int i = 1; i <= n; i++) {
        sum += i;
    }
    
    printf("Tong cac so tu 1 den %d la: %d\n", n, sum);
    
    return 0;
}
