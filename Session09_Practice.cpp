/*
	MANG - BAI TAP TONG HOP CUC DE
	1. Khai bao mang so nguyen gom 100 phan tu
	2. In menu va thuc hien cac chuc nang theo menu
	***************MENU**************
	1. Nhap so phan tu va gia tri cac phan tu
	2. Hien thi cac phan tu cua mang
	3. Tinh tong cac phan tu chan trong mang
	4. In ra cac so nguyen to trong mang
	5. Nhap vao 1 so, in tan xuat xuat hien so do trong mang
	6. Chen 1 phan tu vao mang (nhap chi so, gia tri)
	7. Xoa 1 phan tu trong mang (nhap chi so xoa)
	8. Cap nhat gia tri 1 phan tu trong mang (nhap chi so, gia tri cap nhat)
	9. Thoat
*/
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(){
	//1. Khai bao bien
	int i,j;
	int numbers[100];
	int n, choice;
	int currentIndex = 0;
	int sumNumbersEvent;
	int isPrime;
	int number, cntNumber;
	int indexInsert, valueInsert;
	int indexDelete;
	int indexUpdate, valueUpdate;
	//2. In menu va thuc hien cac chuc nang theo menu
	do{
		printf("\n**************MENU*****************");
		printf("\n1. Nhap n phan tu");
		printf("\n2. Hien thi cac phan tu");
		printf("\n3. Tong cac phan tu chan trong mang");
		printf("\n4. In cac so nguyen to");
		printf("\n5. In tan xuat xuat hien cua 1 so");
		printf("\n6. Chen 1 phan tu vao mang");
		printf("\n7. Xoa 1 phan tu");
		printf("\n8. Cap nhat 1 phan tu");
		printf("\n9. Thoat");
		printf("\nLua chon cua ban:");
		scanf("%d",&choice);
		switch(choice){
			case 1:			
				printf("Nhap vao so phan can nhap:");
				scanf("%d",&n);
				if(currentIndex + n <= 100){
					for(i=0;i<n;i++){
					printf("numbers[%d]=",currentIndex);
					scanf("%d",&numbers[currentIndex]);
					currentIndex++;
					}
				}else{
					printf("Mang khong du de them %d phan tu!!!\n",n);
				}				
				break;
			case 2:
				printf("Cac phan tu trong mang la:\n");
				for(i=0; i<currentIndex; i++){
					printf("%d\t",numbers[i]);
				}
				printf("\n");
				break;
			case 3:
				sumNumbersEvent=0;
				for(i=0; i<currentIndex; i++){
					if(numbers[i]%2==0){
						sumNumbersEvent += numbers[i];
					}
				}
				printf("Tong cac phan tu chan trong mang la: %d\n",sumNumbersEvent);
				break;
			case 4:
				printf("Cac so nguyen to trong mang la:\n");
				for(i=0; i<currentIndex; i++){
					//Kiem tra numbers[i] co phai so nguyen to ko
					isPrime = 1; //La so nguyen to
					if(numbers[i]<2){
						isPrime = 0;
					}else{
						for(j=2; j<=sqrt(numbers[i]); j++){
							if(numbers[i]%j==0){
								isPrime = 0;
								break;
							}
						}
					}
					if(isPrime){
						printf("%d\t",numbers[i]);
					}
				}
				printf("\n");
				break;
			case 5:
				cntNumber = 0;
				printf("Nhap vao 1 so nguyen can tim:");
				scanf("%d",&number);
				for(i=0; i<currentIndex; i++){
					if(numbers[i] == number){
						cntNumber++;
					}
				}
				printf("So %d xuat hien %d lan trong mang\n",number,cntNumber);
				break;
			case 6:
				printf("Nhap vao chi so phan tu can chen:");
				do{
					scanf("%d",&indexInsert);
					if(indexInsert>=0 && indexInsert<currentIndex){
						break;
					}
					printf("Chi co the chen phan tu trong khoang [0,%d], vui long nhap lai: ",currentIndex-1);
				}while(1);
				printf("Nhap vao gia tri can chen:");
				scanf("%d",&valueInsert);
				for(i=currentIndex; i>indexInsert; i--){
					numbers[i] = numbers[i-1];
				}
				numbers[indexInsert] = valueInsert;
				currentIndex++;
				break;
			case 7:
				printf("Nhap vao chi so phan tu can xoa:");
				do{
					scanf("%d",&indexDelete);
					if(indexDelete>=0 && indexDelete<currentIndex){
						break;
					}
					printf("Chi co the xoa phan tu trong khoang [0,%d], vui long nhap lai: ",currentIndex-1);
				}while(1);
				//Thuc hien xoa: de phan tu sau len phan tu truoc
				for(i=indexDelete; i<currentIndex-1; i++){
					numbers[i] = numbers[i+1];
				}
				numbers[currentIndex-1] = 0;
				currentIndex--;
				break;
			case 8:
				printf("Nhap vao chi so phan tu can cap nhat:");
				do{
					scanf("%d",&indexUpdate);
					if(indexUpdate>=0 && indexUpdate<currentIndex){
						break;
					}
					printf("Chi co the cap nhat phan tu trong khoang [0,%d], vui long nhap lai: ",currentIndex-1);
				}while(1);
				printf("Nhap gia tri phan tu cap nhat:");
				scanf("%d",&valueUpdate);
				numbers[indexUpdate] = valueUpdate;
				break;
			case 9:
				exit(0);
			default:
				printf("Vui long nhap tu 1-9");
		}
	}while(1);
	
}
