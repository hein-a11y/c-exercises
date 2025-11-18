/*
p7_Ext5.c
5桁の整数をチェックディジットを追加して6桁に変更
*/
#include<stdio.h>

int main(void){
	int a,b,cnt,sum,ama,check;
	
	printf("aに値入力=>");
	scanf("%d", &a);
	b = a;
	cnt = 1;
	sum = 0;
	ama = a%10;
	while(a!=0){
		sum +=(cnt*ama);
		cnt += 1;
		a = a /10;
		ama = a % 10;
	}
	check = sum % 10;
	b = (b*10) + check;
	printf("%d\n", b);
	return 0;	
}