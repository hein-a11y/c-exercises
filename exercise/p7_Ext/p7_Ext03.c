/*
p7_Ext3.c
階乗の値を出力
*/
#include<stdio.h>

int main(void){
	int data,cnt;
	
	printf("1から10の値入力=>");
	scanf("%d", &data);
	cnt = data;
	while(cnt > 1){
		cnt-=1;
		data*=cnt;
	}
	printf("階乗の値=%d\n", data);
	return 0;	
}