#include <stdio.h>
int main (){
	int i,size;
	printf("Nhap so phan tu cua mang:");
	scanf("%d",&size);
	int number[size];
	for(i=0;i<size;i++){
		printf("Nhap number[%d]:",i);
		scanf("%d",&number[i]);
	}
	printf("Cac phan tu co trong bang la:");
	for(i=0;i<size;i++){
		printf("%d\t",number[i]);
	}
	return 0;
}
