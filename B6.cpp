#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
int copyArray(int *scr, int *dest, int n){
	for (int i=0; i<n; i++){
		*(dest+i)=*(scr+i);
	}
}
int main(){
	int arr1[]={1,2,3,4,5}, arr2[]={6,7,8,9,0}, num=5;
	copyArray(arr1,arr2,num);
	printf("Mang sau khi sao chep: ");
	for (int i=0; i<num; i++){
		printf("%d ",arr2[i]);
	}
}
