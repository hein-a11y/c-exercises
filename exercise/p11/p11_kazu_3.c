/* 
p11_kazu_3.c
2重ループの出力
*/
#include<stdio.h>
#include <stdlib.h>

int main(void){
	int i,j;
	
	for(i = 5; i>=1 ; i--){
		for(j=5; j>=i; j--){
			printf("%d",j);
		}
		printf("\n");
	}
	
	return 0;	
}