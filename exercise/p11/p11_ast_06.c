/* 
p11_ast_06.c
2重ループの出力
*/
#include<stdio.h>
#include <stdlib.h>

int main(void){
	int i,j,max,mid,space,star;
	
	mid = 4;
	max = 2*mid-1;
	
	for(i = 0; i < max ; i++){
		space = abs(mid-1-i);
		star = 2 * (mid - space) - 1;
		
		for(j = 0; j<space;j++){
			printf(" ");	
		}
		for(j = 0; j<star;j++){
			printf("*");	
		}
		printf("\n");
	}
	
	return 0;	
}