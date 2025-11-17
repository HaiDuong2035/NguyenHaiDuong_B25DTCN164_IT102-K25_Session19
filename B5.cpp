#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
int compareArrays(int *a, int *b, int n){
	for (int i=0; i<n; i++){
		if (*(a+i)!=*(b+i)){
			return 0;
		}
	}
	return 1;
}
int main(){
	int arr1[]={1,2,3,4,5}, arr2[]={1,2,3,4,5}, num=5;
	if (compareArrays(arr1,arr2,num)){
		printf("Mang giong nhau");
	} else {
		printf("Mang khac nhau");
	}
}
