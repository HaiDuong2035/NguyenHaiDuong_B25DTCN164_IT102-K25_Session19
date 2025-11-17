#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
int countEvenOdd(int *a, int n, int *even, int *odd){
	for (int i=0; i<n; i++){
		if (*(a+i)%2==0){
			*even+=1;
		} else {
			*odd+=1;
		}
	}
}
int main(){
	int arr[]={1,2,3,4,5,6,7,8,9,10,11}, num=11, even=0, odd=0;
	countEvenOdd(arr,num,&even,&odd);
	printf("Co %d phan tu chan va %d phan tu le",even,odd);
}
