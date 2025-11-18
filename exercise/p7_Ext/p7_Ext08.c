/*
p7_Ext8.c
2進数から10進数
*/

#include<stdio.h>

int main(void){
	int a,sum,i;
	printf("2進数を入力して:");
	scanf("%d", &a);

	sum = 0;
	i = 1;
	while(a>0){
		
		if(a%10==1){
			sum += i;	
		}
		i *= 2;
		a /= 10;
	}
	printf("2進数から10進数=%d\n", sum);
	return 0;
}