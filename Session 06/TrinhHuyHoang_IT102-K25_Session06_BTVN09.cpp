#include<stdio.h>
int main(){
	int a,b,c,select;
	int selected=0;
	do{
		printf("\n=== MENU ===\n");
        printf("1. Nhap 3 so: \n");
        printf("2. Tong 3 so: \n");
        printf("3. Trung binh cong 3 so: \n");
        printf("4. So nho nhat: \n");
        printf("5. So lon nhat: \n");
        printf("6. Thoat\n");
        printf("Chon chuc nang (1-6): ");
        if (scanf("%d", &select) != 1) {
            printf("Vui long nhap so!\n");
            while (getchar() != '\n'); 
            continue;
        }
        switch(select){
        	case 1:
                printf("Nhap so thu nhat: ");
                scanf("%d", &a);
                printf("Nhap so thu hai: ");
                scanf("%d", &b);
                printf("Nhap so thu ba: ");
                scanf("%d", &c);
                selected = 1;        		
        		break;
        	case 2:
        		if(!selected){
        			printf("Vui long nhap 3 so truoc");
        			break;
				}
        		printf("Tong 3 so la: %d\n",a+b+c);
        		break;
        	case 3:
        		if(!selected){
        			printf("Vui long nhap 3 so truoc");
        			break;
				}
				printf("Trung binh cong 3 so la: %d\n",(a+b+c)/3);        		
        		break;
        	case 4:
        		if(!selected){
        			printf("Vui long nhap 3 so truoc");
        			break;
				}
				printf("So nho nhat trong 3 so la: %d\n",(a < b) ? (a < c ? a : c) : (b < c ? b : c));       		
        		break;
        	case 5:
        		if(!selected){
        			printf("Vui long nhap 3 so truoc");
        			break;
				}
				printf("So lon nhat trong 3 so la: %d\n",(a > b) ? (a > c ? a : c) : (b > c ? b : c));        		
        		break;
        	case 6:
        		printf("Da thoat chuong trinh\n");
        		break;
        	default:
                printf("Lua chon khong hop le!\n");        	
		}
	}while(select!=6);
}
