#include<stdio.h>
int main(){
	int Celsius ;
	printf("Nhap nhiet do celsius :");
	scanf("%d",&Celsius);
	printf("nhiet do Fahrenheit la : %d", (int)Celsius*(9/5) +32);
	return 0;
}
