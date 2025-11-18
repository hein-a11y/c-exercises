/*
p9_04.c
点数によってA,B,C,Dのランクをつける
*/

#include<stdio.h>
#include <stdlib.h>

int main(void){
	int arr[10];
	int i;
	char rank[10];
	
	srand(time(NULL));
	
	for(i = 0; i<= 9; i++){
		arr[i] = rand() / 32768.0 * 101;	
	}
	arr[8] = 300;
	for(i = 0; i<= 9; i++){
		printf("arr[%d]=%d\n", i,arr[i]);	
	}
	
	for(i=0;i<=9;i++){
		if(arr[i] <= 100 && arr[i] >= 0){
			
			if(arr[i]>=80){
				rank[i] = 'A';
			}else if(arr[i]>=60){
				rank[i] = 'B';
			}else if(arr[i]>=40){
				rank[i] = 'C';	
			}else{
				rank[i] = 'D';	
			}
		}else{
			rank[i] = 'X';	
		}
	}
	printf("Rank配列の内容出力\n");
	for(i = 0; i<= 9; i++){
		printf("arr[%d]=%c\n", i,rank[i]);	
	}
	
	printf("\n成績表出力\n");
	printf("　点数　評価\n\n");
	for(i = 0; i<= 9; i++){
		printf("%6d%6c\n", arr[i],rank[i]);	
	}
	
	return 0;
}