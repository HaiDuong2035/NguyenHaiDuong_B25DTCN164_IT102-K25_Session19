#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
int average(int *a, int n){
	int sum;
	for (int i=0; i<n; i++){
		sum+=*(a+i);
	}
	return sum/n;
}
int main(){
	int arr[]={1,2,3,4,5}, num=5;
	printf("Gia tri trung binh: %d",average(arr,num));
}
