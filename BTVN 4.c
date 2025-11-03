#include <stdio.h>
int main(){
	int i,size;
	int tong = 0;
	printf("Nhap so phan tu trong mang:");
	scanf("%d",&size);
	int number[size];
	for(i=0;i<size;i++){
		printf("Nhap so number[%d]",i);
		scanf("%d",&number[i]);
		tong += number[i];
		
	}
	float TB = (float)tong / size;
	printf("TB cua cac phan tu trong mang %.2f",TB);
	return 0;
}
