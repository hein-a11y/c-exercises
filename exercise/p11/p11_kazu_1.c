/* 
p11_kazu_1.c
2重ループの出力
*/
#include<stdio.h>
#include <stdlib.h>

int main(void){
	int i,j;
	
	for(i = 1; i<=5 ; i++){
		for(j=1; j<=i; j++){
			printf("%d",j);
		}
		printf("\n");
	}
	
	return 0;	
}