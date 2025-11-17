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
void print(int *a, int *n){
	printf("Cac phan tu trong mang: ");
	for (int i=0; i<*n; i++){
		printf("%d ",*(a+i));
	}
}
void len(int *n){
	printf("Do dai mang: %d",*n);
}
void sum(int *a, int *n){
	int sum=0;
	for (int i=0; i<*n; i++){
		sum+=*(a+i);
	}
	printf("Tong: %d",sum);
}
void max(int *a, int *n){
	int m=*(a+0);
	for (int i=0; i<*n; i++){
		if (*(a+i)>m){
			m=*(a+i);
		}
	}
	printf("Phan tu lon nhat: %d",m);
}
int main(){
	int choice=0, arr[100], num=0, flag=0;
	while (choice!=6){
		printf("\n1.Nhap vao so phan tu va tung phan tu");
		printf("\n2.Hien thi cac phan tu trong mang");
		printf("\n3.Tinh do dai mang");
		printf("\n4.Tinh tong cac phan tu trong mang");
		printf("\n5.Hien thi phan tu lon nhat");
		printf("\n6.Thoat");
		printf("\nNhap lua chon cua ban: ");
		scanf("%d",&choice);
		switch (choice){
			case 1:
				input(arr,&num);
				flag=1;
				break;
			case 2:
				if (flag==0){
					printf("Chua nhap mang");
					break;
				}
				print(arr,&num);
				break;
			case 3:
				if (flag==0){
					printf("Chua nhap mang");
					break;
				}
				len(&num);
				break;
			case 4:
				if (flag==0){
					printf("Chua nhap mang");
					break;
				}
				sum(arr,&num);
				break;
			case 5:
				if (flag==0){
					printf("Chua nhap mang");
					break;
				}
				max(arr,&num);
				break;
			case 6:
				printf("Thoat chuong trinh");
				break;
			default:
				break;
		}
	}
}
