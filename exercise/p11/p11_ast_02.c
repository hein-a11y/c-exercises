/* 
p11_ast_02.c
2重ループの出力
*/
#include<stdio.h>
#include <stdlib.h>

int main(void){
	int i,j,max;
	max = 3;
	
	for(i = 1; i<(max+1) ; i++){
		for(j=0; j<i; j++){
			printf("*");	
		}
		printf("\n");
	}
	
	return 0;	
}