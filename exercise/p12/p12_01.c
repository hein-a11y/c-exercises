/* 
p12_01.c
2‚©‚ç9‚Ü‚Å‚Ì®”‚Ì10000ˆÈ‰º‚ÌŠe”’l‚Ìæ”‚ğo—Í
*/
#include<stdio.h>
#include <stdlib.h>


int main(void){
	int i,j,start,end;
	start = 2;
	end = 9;
	
	for(i=start;i<=end;i++){
		j=1;
		while(j<=10000){
			j *= i;
			printf("%d ",j);	
		}
		printf("\n");
	}
	
	return 0;	
}