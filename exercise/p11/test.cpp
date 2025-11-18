/* 
p11_ast_04.c
2重ループの出力
*/
#include<stdio.h>
#include <stdlib.h>

int main(void){
	int i,j,max;
	max=3;
	
	for(i = 1; i<3 ; i++){
		for(j=3; j>=i; j--){
			if(j<=i){
				printf(" ");	
			}else{
				printf("*");
			}
		}
		printf("\n");
	}
	
	return 0;	
}