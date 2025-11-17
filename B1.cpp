#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
int findMax(int *a,int n){
	int max=*(a+0);
	for (int i=0; i<n; i++){
		if (*(a+i)>max){
			max=*(a+i);
		}
	}
	printf("Phan tu lon nhat: %d",max);
}
int main(){
	int arr[]={1,2,3,4,5}, num=5;
	findMax(arr,num);
}
