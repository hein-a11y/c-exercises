/* 
p11_ast_07.c
2重ループの出力
*/
#include<stdio.h>
#include <stdlib.h>
#include<math.h>

int main(void){
	int i,j,row,mid,start,space,star;
	row = 7;
	mid = row/2 +1;
	
	for(i=1;i<=row;i++){
		if(i < mid){
			for(j=1;j<mid;j++){
				if(j>i){
					printf("△ ");
				}else{
					printf("*  ");	
				}
			}
			for(j=mid;j>0;j--){
				if(i<j){
					printf("△ ");
				}else{
					printf("*  ");	
				}
			}
			printf("\n");
		}else if(i == mid){
			for(j=0;j<row;j++){
				printf("*  ");	
			}
			printf("\n");
		}else{
			for(j=row;j>mid;j--){
				if(j<i){
					printf("△ ");
				}else{
					printf("*  ");	
				}
			}
			for(j=mid;j<=row;j++){
				if(i>j){
					printf("△ ");
				}else{
					printf("*  ");	
				}
			}
			printf("\n");	
		}
	}
	
	return 0;	
}