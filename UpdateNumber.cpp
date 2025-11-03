/*
	CAP NHAT 1 PHAN TU TRONG MANG
	1. Nhap so phan tu, khai bao va nhap gia tri cac phan tu
	2. Nhap chi so phan tu cap nhat (0<=indexUpdate<size), nhap gia
	tri cap nhat
	3. Thuc hien cap nhat --> in ra mang (new[indexUpdate] = valueUpdate)
*/
#include <stdio.h>

int main(){
	//1. Khai bao bien
	int size, i;
	int indexUpdate, valueUpdate;
	//2. Nhap so phan tu, khai bao va nhap mang
	printf("Nhap vao so phan tu cua mang:");
	scanf("%d",&size);
	int numbers[size];
	for(i=0;i<size;i++){
		printf("numbers[%d]=",i);
		scanf("%d",&numbers[i]);
	}
	//3. Nhap phan tu cap nhat
	printf("Nhap vao chi so phan tu can cap nhat:");
	do{
		scanf("%d",&indexUpdate);
		if(indexUpdate>=0 && indexUpdate<size){
			break;
		}
		printf("Chi so phan tu nam trong khoang [0,%d], vui long nhap lai:",size-1);
	}while(1);
	printf("Nhap vao gia tri cap nhat:");
	scanf("%d",&valueUpdate);
	//4. Thuc hien cap nhat va in mang
	numbers[indexUpdate] = valueUpdate;
	printf("Mang sau khi cap nhat:\n");
	for(i=0; i<size; i++){
		printf("%d\t",numbers[i]);
	}
}
