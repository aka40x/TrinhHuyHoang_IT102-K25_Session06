#include<stdio.h>
int main(){
	int a,b;
	printf("Nhap a: ");
	scanf("%d",&a);
	printf("Nhap b: ");
	scanf("%d",&b);
	while (b!=0){
		int tmp = b ;
		b = a % b;
		a = tmp; 
	}
	printf("Uoc chung lon nhat: %d",a);
}
