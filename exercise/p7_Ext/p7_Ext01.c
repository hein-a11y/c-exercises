/*
p7_Ext1.c
1つ目の値を2つ目の値の回数縦に出力
*/
#include<stdio.h>

int main(void){
	int a,b;
	
	printf("aに値入力=>");
	scanf("%d", &a);
	printf("bに値入力=>");
	scanf("%d", &b);
	while(b>0){
		printf("%d\n",a);
		b-=1;	
	}

	return 0;	
}