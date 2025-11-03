#include <stdio.h>
int main(){
	int i,size;
	printf("Nhap so phan tu trong mang:");
	scanf("%d",&size);
	int number[size];
	for (i=0;i<size;i++){
		printf("Nhap so number[%d]:",i);
		scanf("%d",&number[i]);
		
	}
	int countChan=0,countLe=0;
	for (i=0;i<size;i++){
		if(number[i]%2==0){
			countChan++;
		}else{
			countLe++;
		}
	}
	printf("Mang tren xuat hien %d so chan\n",countChan);
	printf("Mang tren xuat hien %d so le\n",countLe);
	return 0;
}
