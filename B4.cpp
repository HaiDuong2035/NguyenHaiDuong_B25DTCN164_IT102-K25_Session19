#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
int countValue(int *a, int n, int x){
	int count;
	for (int i=0; i<n; i++){
		if (*(a+i)==x){
			count++;
		}
	}
	return count;
}
int main(){
	int arr[]={1,2,2,3,3,3,2,2,2,2,1,1,1,1,1}, num=15, find;
	printf("Nhap so can dem: ");
	scanf("%d",&find);
	printf("Phan tu xuat hien %d lan",countValue(arr,num,find));
}
