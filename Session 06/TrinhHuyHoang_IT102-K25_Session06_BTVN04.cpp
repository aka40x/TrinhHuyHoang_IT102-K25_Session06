#include <stdio.h>

int main() {
    int n;
    
    do {
        printf("Nhap mot so nguyen duong (1-10): ");
        if (scanf("%d", &n) != 1) {
            while (getchar() != '\n');
            printf("Vui long nhap so nguyen!\n");
            continue;
        }
        
        if (n < 1 || n > 10) {
            printf("Vui long nhap so tu 1 den 10!\n");
        }
    } while (n < 1 || n > 10);
    
    printf("\nBang cuu chuong %d:\n", n);
    printf("================\n");
    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }
    
    return 0;
}
