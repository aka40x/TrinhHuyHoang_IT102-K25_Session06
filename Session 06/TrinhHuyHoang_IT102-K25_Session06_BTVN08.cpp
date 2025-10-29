#include <stdio.h>

int findGCD(int a, int b) {
    while (b != 0) {
        int tmp = a % b;
        a = b;
        b = tmp;
    }
    return a;
}

int main() {
    int num1, num2;
    do {
        printf("Nhap so nguyen duong thu nhat: ");
        if (scanf("%d", &num1) != 1 || num1 <= 0) {
            printf("Vui long nhap so nguyen duong!\n");
            while (getchar() != '\n');
            continue;
        }
        break;
    } while (1);
    
    do {
        printf("Nhap so nguyen duong thu hai: ");
        if (scanf("%d", &num2) != 1 || num2 <= 0) {
            printf("Vui long nhap so nguyen duong!\n");
            while (getchar() != '\n');
            continue;
        }
        break;
    } while (1);
    
    int gcd = findGCD(num1, num2);
    
    int lcm = (num1 * num2) / gcd;
    
    printf("Boi chung nho nhat la: %d\n", lcm);
    
    return 0;
}
