#include <stdio.h>
#include <stdlib.h>

int main() {
    float number1, number2;
    int choice;
    
    printf("Nhap so thu nhat: ");
    scanf("%f", &number1);
    printf("Nhap so thu hai: ");
    scanf("%f", &number2);
    
    do {
        printf("\n=== MENU ===\n");
        printf("1. Tong 2 so\n");
        printf("2. Hieu 2 so\n");
        printf("3. Tich 2 so\n");
        printf("4. Thuong 2 so\n");
        printf("5. Thoat\n");
        printf("Lua chon cua ban: ");
        
        if (scanf("%d", &choice) != 1) {
            printf("Vui long nhap so!\n");
            while (getchar() != '\n'); 
            continue;
        }
        
        switch (choice) {
            case 1:
                printf("Tong: %.2f + %.2f = %.2f\n", number1, number2, number1 + number2);
                break;
                
            case 2:
                printf("Hieu: %.2f - %.2f = %.2f\n", number1, number2, number1 - number2);
                break;
                
            case 3:
                printf("Tich: %.2f * %.2f = %.2f\n", number1, number2, number1 * number2);
                break;
                
            case 4:
                if (number2 == 0) {
                    printf("Khong the chia cho 0!\n");
                } else {
                    printf("Thuong: %.2f / %.2f = %.2f\n", number1, number2, number1 / number2);
                }
                break;
                
            case 5:
                printf("Tam biet!\n");
                break;
                
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 5);
    
    return 0;
}
