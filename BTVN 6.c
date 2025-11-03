#include <stdio.h>

int main() {
    int size, x,i;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &size);
    int number[size];
    for( i = 0; i < size; i++) {
        printf("Nhap number[%d]: ", i);
        scanf("%d", &number[i]);
    }
    printf("Nhap gia tri can tim x: ");
    scanf("%d", &x);
    int found = 0; 
    printf("Gia tri %d xuat hien o chi so: ", x);
    for(i = 0; i < size; i++) {
        if(number[i] == x) {
            printf("%d ", i ); 
            found = 1;
        }
    }
    if(!found) {
        printf("Khong co ");
    }
    printf("\n");
    return 0;
}

