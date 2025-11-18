/* 
p11_ast_05.c
2重ループの出力
*/
#include<stdio.h>
#include <stdlib.h>

int main(void){
	int i,j,max;
	max = 3;
	
	for(i = 0; i<max ; i++){
		for(j=0; j<max; j++){
			if(j>=i){
				printf("*  ");	
			}else{
				printf("△ ");
			}
		}
		printf("\n");
	}
	
	return 0;	
}