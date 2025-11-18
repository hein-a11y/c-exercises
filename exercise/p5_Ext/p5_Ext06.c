/*
p5_Ext06.c
入力値か“正”か“0”か“負”か出力

*/
#include<stdio.h>

int main(){
	int num;
	
	printf("整数を入力:");
	scanf("%d",&num);
	
	if(num < 0){
		printf("整数値は：負");	
	}else if(num > 0){
		printf("整数値は：正");		
	}else{
		printf("整数値は：0");		
	}
	
	return 0;	
}