/*
p7_Ext6.c
5桁の整数のどこかに1桁の整数が存在するかチェック
*/
#include<stdio.h>

int main(void){
	int a,b,temp,ama,check;
	check = 0;
	printf("5桁の値入力=>");
	scanf("%d", &a);
	printf("1桁の値入力=>");
	scanf("%d", &b);
	if(a<b){
		temp = a;
		a= b;
		b = temp;	
	}
	do{
		ama = a%10;
		if(ama==b){
			check = 1;
		}
		a = a/10;
	}while(a!=0);
	
	if(check == 1){
		printf("存在する。");	
	}else{
		printf("存在しない。");		
	}
	return 0;	
}