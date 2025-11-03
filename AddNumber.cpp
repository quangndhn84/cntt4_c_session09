/*
	CHEN - THEM 1 PHAN TU MOI VAO MANG
	1. Nhap so phan tu, khai bao mang va nhap gia tri cho mang
	2. Nhap phan tu can them/chen vao mang (chi so, gia tri)
	3. Thuc hien them/chen phan tu vao mang va in mang
*/
#include <stdio.h>

int main(){
	//1. Khai bao bien
	int size, i;
	int indexInsert, valueInsert;
	//2. Nhap phan tu, khai bao mang, nhap gia tri mang
	//-Nhap so phan tu
	printf("Nhap vao so phan tu cua mang:");
	scanf("%d",&size);
	//-Khai bao mang
	int oldNumber[size];
	//-Nhap gia tri cac phan tu
	for(i=0; i<size; i++){
		printf("oldNumber[%d]=",i);
		scanf("%d",&oldNumber[i]);
	}
	//3. Nhap phan tu can them
	printf("Nhap vao chi so can them/chen:");
	do{
		scanf("%d",&indexInsert);
		if(indexInsert>=0){
			break;
		}
		printf("Chi so phan tu phai lon hon 0, vui long nhap lai:");
	}while(1);
	printf("Nhap vao gia tri can them/chen:");
	scanf("%d",&valueInsert);
	//4. Thuc hien them va in mang
	if(indexInsert<size){
		//Chen phan tu vao giua mang
		//-Khai bao mang moi co so phan tu = size + 1
		int newNumber[size+1];
		//-Thuc hien copy cac phan tu tu old --> new va de phan tu moi vao
		for(i=0; i<size+1; i++){
			if(i<indexInsert){
				newNumber[i] = oldNumber[i];
			}else if(i==indexInsert){
				newNumber[i] = valueInsert;
			}else{
				newNumber[i] = oldNumber[i-1];
			}
		}
		//-In mang
		printf("Mang sau khi them phan tu:\n");
		for(i=0; i<size+1; i++){
			printf("%d\t",newNumber[i]);
		}
	}else{
		//Chen phan tu vao cuoi phia ngoai mang
		int newNumber[indexInsert+1];
		for(i=0;i<indexInsert+1;i++){
			if(i<size){
				newNumber[i] = oldNumber[i];
			}else if(i<indexInsert){
				newNumber[i] = 0;
			}else{
				newNumber[i] = valueInsert;
			}
		}
		printf("Mang sau khi them phan tu:\n");
		for(i=0; i<indexInsert+1; i++){
			printf("%d\t",newNumber[i]);
		}
	}
}
