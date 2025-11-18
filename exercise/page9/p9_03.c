/*
p9_03.c
0から１００の10個のデータの中から合計値と最大値
*/

#include <stdio.h>
#include <stdlib.h>

int main(void){
	int sum,max,i,arr[10];
	sum = 0;
	srand(time(NULL));
	
	for(i = 0; i<= 9; i++){
		arr[i] = rand() / 32768.0 * 101;	
	}
	max = arr[0];
	
	for(i = 0; i<= 9; i++){
		printf("arr[%d]=%d\n", i,arr[i]);	
	}
	
	for(i = 0; i<=9; i++){
		sum += arr[i];
		if(arr[i]>max){
			max = arr[i];	
		}
	}
	printf("合計値= %dと最大値= %d", sum,max);
	
	return 0;	
}