#include<stdio.h>
#include<math.h>
int main(){
	float ban_kinh;
	printf("Nhap ban kinh vao ban phim : ");
	scanf("%f",&ban_kinh);
	printf("Chu vi hinh tron = %.2f\n",2*M_PI*ban_kinh);
	printf("Dien tich hinh tron = %.2f",M_PI*pow(ban_kinh,2));
	return 0 ;
}
