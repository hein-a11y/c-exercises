/*
p7_Ext7.c
10新数を2進数に変更
*/
#include<stdio.h>

int main(void){
	int a,index;
	index = 128;
	printf("0から255の値を入力->");
	scanf("%d", &a);
	while(index>0){
		if(a>=index){
			a-=index;
			printf("1");	
		}else{
			printf("0");	
		}
		index/=2;
	}
	
	return 0;	
}