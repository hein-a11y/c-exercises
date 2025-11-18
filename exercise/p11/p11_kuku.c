/* 
p11_kuku.c
2重ループの出力
*/
#include<stdio.h>
#include <stdlib.h>

int main(void){
	int i,j,ans;
	
	printf("九九表\n");
	printf("      ");
	for(i = 1; i <= 9; i++){
		printf("   x%d",i);	
	}
	printf("\n");
	for(i = 1; i<=9 ; i++){
		printf("%dの段  ", i);
		for(j=1; j<=9; j++){
			ans = i*j;
			printf("%4d,",ans);
		}
		printf("\n");
	}
	
	return 0;	
}