#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
void input(int *a, int *n){
	do {
		printf("Nhap so phan tu: ");
		scanf("%d",n);
		if (*n<1){
			printf("Nhap lai"); 
		}
	} while (*n<1);
	for (int i=0; i<*n; i++){
		printf("Nhap phan tu thu %d: ",i);
		scanf("%d",(a+i)); 
	}
}
void even(int *a, int *n){
	printf("Cac phan tu so chan la: ");
	for (int i=0; i<*n; i++){
		if (*(a+i)%2==0){
			printf("%d ",*(a+i));
		}
	}
	printf("\n");
}
void prime(int *a, int *n){
	printf("Can phan tu so nguyen to la: ");
	for (int i=0; i<*n; i++){
		int check=1;
		for (int j=2; j<=sqrt(*(a+i)); j++){
			if (*(a+i)%j==0){
				check=0;
				break;
			}
		}
		if (check==1 and *(a+i)>1){
			printf("%d ",*(a+i));
		}
	}
	printf("\n");
}
void inversion(int *a, int *n){
	for (int i=0; i<(*n)/2; i++){
		int temp=*(a+i);
		*(a+i)=*(a+(*n-1-i));
		*(a+(*n-1-i))=temp;
	}
	printf("Mang sau khi dao nguoc la: ");
	for (int i=0; i<*n; i++){
		printf("%d ",*(a+i));
	}
	printf("\n");
}
void sortUp(int *a, int *n){
	for(int i=0; i<*n; i++){
		for(int j=0; j<(*n)-1-i; j++){
			if(*(a+j)>*(a+j+1)){
				int temp=*(a+j);
				*(a+j)=*(a+j+1);
				*(a+j+1)=temp;
			}
		}
	}
	printf("Mang sau khi xap xep la: ");
	for (int i=0; i<*n; i++){
		printf("%d ",*(a+i));
	}
}
void sortDown(int *a, int *n){
	for(int i=0; i<*n; i++){
		for(int j=0; j<(*n)-1-i; j++){
			if(*(a+j)<*(a+j+1)){
				int temp=*(a+j);
				*(a+j)=*(a+j+1);
				*(a+j+1)=temp;
			}
		}
	}
	printf("Mang sau khi xap xep la: ");
	for (int i=0; i<*n; i++){
		printf("%d ",*(a+i));
	}
}
void find(int *a, int *n){
	int f, check=0;
	printf("Nhap phan tu tim kiem: ");
	scanf("%d",&f);
	for (int i=0; i<*n; i++){
		if (*(a+i)==f){
			printf("Phan tu %d tai vi tri %d",*(a+i),i);
			check=1;
			break;
		}
	}
	if (check==0){
		printf("Phan tu khong ton tai");
	}
}
int main(){
	int choice=0, arr[100], num=0, flag=0, choice5=0;
	while(choice!=7){
		printf("\n1.Nhap vao so phan tu va tung phan tu");
		printf("\n2.In ra cac phan tu la so chan");
		printf("\n3.In ra cac phan tu la so nguyen to");
		printf("\n4.Dao nguoc mang");
		printf("\n5.Sap xep mang");
		printf("\n6.Nhap vao mot phan tu va tim kiem phan tu trong mang");
		printf("\n7.Thoat");
		printf("\nNhap lua chon: ");
		scanf("%d",&choice);
		switch (choice){
			case 1:
				input(arr,&num);
				flag=1;
				break;
			case 2:
				if (flag==0){
					printf("Chua nhap mang\n");
					break;
				}
				even(arr,&num);
				break;
			case 3:
				if (flag==0){
					printf("Chua nhap mang\n");
					break;
				}
				prime(arr,&num);
				break;
			case 4:
				if (flag==0){
					printf("Chua nhap mang\n");
					break;
				}
				inversion(arr,&num);
				break;
			case 5:
				if (flag==0){
					printf("Chua nhap mang\n");
					break;
				}
				while (1) {
					printf("Sap xep tang dan (1) hay giam dan (2): ");
					scanf("%d",&choice5);
					if (choice5==1){
						sortUp(arr,&num);
						break;
					} else if (choice5==2){
						sortDown(arr,&num);
						break;
					} else {
						printf("Nhap lai\n");
					}
				}
				break;
			case 6:
				if (flag==0){
					printf("Chua nhap mang\n");
					break;
				}
				find(arr,&num);
				break;
			case 7:
				printf("Thoat chuong trinh");
				break;
		}
	}
}
