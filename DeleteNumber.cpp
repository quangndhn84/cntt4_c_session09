/*
	XOA 1 PHAN TU TRONG MANG
	1. Nhap so phan tu, khai bao mang, nhap gia tri cac phan tu
	2. Nhap chi so phan tu can xoa (0<=index<size)
	3. Thuc hien xoa phan tu trong mang va in mang
*/
#include <stdio.h>

int main(){
	//1. Khai bao bien
	int size, i, indexDelete;
	//2. Nhap so phan tu, khai bao mang va nhap gia tri phan tu
	printf("Nhap so phan tu cua mang:");
	scanf("%d",&size);
	int oldNumbers[size];
	for(i=0; i<size; i++){
		printf("oldNumbers[%d]=",i);
		scanf("%d",&oldNumbers[i]);
	}
	//3. Nhap chi so phan tu can xoa (0<=indexDelete<size)
	printf("Nhap vao chi so phan tu can xoa:");
	do{
		scanf("%d",&indexDelete);
		if(indexDelete>=0 && indexDelete<size){
			break;
		}
		printf("Chi so phan tu nam trong khoang [0,%d], vui long nhap lai: ",size-1);
	}while(1);
	//4. Thuc hien xoa va in mang
	int newNumbers[size-1];
	for(i=0; i<size-1; i++){
		if(i<indexDelete){
			newNumbers[i] = oldNumbers[i];
		}else{
			newNumbers[i] = oldNumbers[i+1];
		}
	}
	printf("Mang sau khi xoa phan tu la:\n");
	for(i=0;i<size-1;i++){
		printf("%d\t",newNumbers[i]);
	}
}
