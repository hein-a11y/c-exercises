/* 
p11_ast_04.c
2重ループの出力
*/
#include<stdio.h>
#include <stdlib.h>

int main(void){
	int i,j,max;
	max=3;
	
	for(i = max; i>0 ; i--){
		for(j=1; j<=max; j++){
			if(j<i){
				printf("△ ");	
			}else{
				printf("*  ");
			}
		}
		printf("\n");
	}
	
	return 0;	
}